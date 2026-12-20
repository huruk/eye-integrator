from pathlib import Path
import csv
import json
import struct
import sys

import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_32


source = Path(sys.argv[1])
output = Path(sys.argv[2])
data = source.read_bytes()
pe = pefile.PE(str(source))

# TMainform's Delphi 4 published-method table. The offset is independently
# recognizable by its entry count followed by (size, code VA, shortstring).
table_offset = 0x5BDCD
count = struct.unpack_from('<H', data, table_offset)[0]
cursor = table_offset + 2
methods = []

for _ in range(count):
    entry_size = struct.unpack_from('<H', data, cursor)[0]
    address = struct.unpack_from('<I', data, cursor + 2)[0]
    name_size = data[cursor + 6]
    name = data[cursor + 7:cursor + 7 + name_size].decode('ascii')
    if entry_size != name_size + 7:
        raise ValueError(f'Invalid method entry at {cursor:#x}')
    methods.append({'name': name, 'address': f'0x{address:08X}'})
    cursor += entry_size

output.mkdir(parents=True, exist_ok=True)
(output / 'mainform-methods.json').write_text(json.dumps(methods, indent=2), encoding='utf-8')
with (output / 'mainform-methods.csv').open('w', newline='', encoding='utf-8') as stream:
    writer = csv.DictWriter(stream, fieldnames=('name', 'address'))
    writer.writeheader()
    writer.writerows(methods)

decoder = Cs(CS_ARCH_X86, CS_MODE_32)
decoder.detail = False
addresses = sorted(int(method['address'], 16) for method in methods)
listing = []
for method in methods:
    address = int(method['address'], 16)
    next_addresses = [candidate for candidate in addresses if candidate > address]
    end = min(next_addresses) if next_addresses else address + 0x800
    size = min(end - address, 0x800)
    offset = pe.get_offset_from_rva(address - pe.OPTIONAL_HEADER.ImageBase)
    code = data[offset:offset + size]
    listing.append(f"\n{'=' * 78}\n{method['name']} @ {address:#010x}\n{'=' * 78}")
    for instruction in decoder.disasm(code, address):
        listing.append(f'{instruction.address:08X}  {instruction.mnemonic:<8} {instruction.op_str}')

(output / 'mainform-methods.asm').write_text('\n'.join(listing), encoding='utf-8')
print(f'Extracted {len(methods)} published methods')
