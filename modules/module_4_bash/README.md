# Module 4: Bash, Boot & Abstraction Layers

Automate device work with bash, watch what happens when the bootloader changes, and trace a program from a high-level script down to what the hardware runs.

**Learning outcome:** Students will write bash scripts to automate device interaction and analyze how programs operate across levels of abstraction, from high-level scripting down through the bootloader and lower system layers.

**Prerequisites:** [Module 3](../module_3_firmware_intro/) (the extraction setup and the DUT's firmware).

## Steps

1. **Automate it.** Write bash scripts to automate firmware and device interaction (for example, wrapping the Module 3 extraction in one command).
2. **Change the bootloader.** Modify and re-flash the bootloader on the Module 3 Arduino, and observe how its boot behavior changes.
3. **Trace a program down the layers.** Follow a program from high-level scripts down to low-level execution.
4. **Compare approaches.** Compare scripted and compiled programs across the system hierarchy: what each one keeps, hides, or exposes.

## Topics

- The shell: navigation, paths, permissions, pipes, and redirection
- Bash scripting: variables, loops, conditionals, arguments, exit codes
- Making a script executable and running it repeatably
- What a bootloader does, and what changes when it's replaced
- Layers of abstraction: script → interpreter or bytecode → compiled code → machine instructions

## Hardware & Software

| Type | Notes |
| --- | --- |
| The Module 3 setup | DUT plus the programmer board |
| A bash shell | Linux, macOS, or Windows with WSL or Git Bash |
| AVRDUDE | For re-flashing the bootloader |

## Related Labs

These labs come from a separate reverse engineering course ([reverse_engineering_notes](https://github.com/LC-Linkous/reverse_engineering_notes)) and are borrowed here. Together they make a ladder for step 4, from scripted to compiled code. None needs hardware.

| Lab | Layer | What it adds |
| --- | --- | --- |
| [pyinstaller-unpack](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/pyinstaller-unpack) | Script → bytecode | Unpack a packaged Python program and read its bytecode |
| [dotnet-ilspy](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/dotnet-ilspy) | Managed code | Decompile a .NET program back to readable source |
| [crackme-ghidra](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/crackme-ghidra) | Native code | Read compiled programs in a disassembler |
| [uart-baud-hunt](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/uart-baud-hunt) | Bootloader | See what a bootloader's serial console reveals (fits step 2) |
