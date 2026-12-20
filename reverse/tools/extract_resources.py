from pathlib import Path
import json
import sys

import pefile


def name_of(entry):
    return str(entry.name) if entry.name is not None else str(entry.struct.Id)


source = Path(sys.argv[1])
output = Path(sys.argv[2])
output.mkdir(parents=True, exist_ok=True)
pe = pefile.PE(str(source))
manifest = []

for type_entry in pe.DIRECTORY_ENTRY_RESOURCE.entries:
    resource_type = name_of(type_entry)
    for name_entry in type_entry.directory.entries:
        resource_name = name_of(name_entry)
        for lang_entry in name_entry.directory.entries:
            data = lang_entry.data.struct
            blob = pe.get_memory_mapped_image()[data.OffsetToData:data.OffsetToData + data.Size]
            safe_name = ''.join(c if c.isalnum() or c in '-_.' else '_' for c in resource_name)
            filename = f'{resource_type}_{safe_name}_{lang_entry.struct.Id}.bin'
            (output / filename).write_bytes(blob)
            manifest.append({
                'type': resource_type,
                'name': resource_name,
                'language': lang_entry.struct.Id,
                'rva': f'0x{data.OffsetToData:08X}',
                'size': data.Size,
                'file': filename,
            })

(output / 'manifest.json').write_text(json.dumps(manifest, ensure_ascii=False, indent=2), encoding='utf-8')
print(f'Extracted {len(manifest)} resources to {output}')
