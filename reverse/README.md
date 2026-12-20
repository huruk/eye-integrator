# Reverse-engineering evidence

This directory contains reproducible static-analysis artifacts for the original
Delphi executable. Generated binaries and extracted resources are kept out of
the web application root.

The workflow is:

1. Extract PE resources without executing the target.
2. Convert Delphi binary DFM resources to their textual representation.
3. Map form event properties to native handler addresses.
4. Disassemble/decompile each application handler and document its state changes.
5. Verify the static conclusions against observed behavior in an isolated run.
