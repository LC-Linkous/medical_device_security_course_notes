# Module 3: Firmware Extraction (Process Introduction)

Pull the firmware off a microcontroller you programmed yourself, then convert it step by step down to assembly. The device under test is the Arduino from Module 1, so students already know what the firmware should do.

**Learning outcome:** Students will extract and analyze firmware from a device under test (DUT), and progressively convert the binary image to its lowest recoverable representation.

**Prerequisites:** [Module 1](../module_1_state_machine/) (the board and its sketch) and [Module 2](../module_2_serial_intro/) (serial interfaces, reading hex).

## Steps

1. **Set up the DUT.** Use the Module 1 Arduino as the device under test and identify its communication interfaces.
2. **Re-flash over a TTL serial cable.** Upload the state machine through a USB-TTL cable instead of the board's usual USB port, and experiment with the timing of the Arduino bootloader.
3. **Build a debug board.** Configure a second Arduino as an in-system programmer (Arduino as ISP).
4. **Extract the firmware** from the DUT using Python and AVRDUDE.
5. **Convert it down.** Take the extracted Intel HEX file down through binary to assembly, the lowest recoverable form.

![Firmware extraction setup: a laptop running the tools connects over USB serial to an interface/debug board, which connects to the device under test over UART, JTAG, SWD, SPI, or similar](interface-board.svg)

The same setup scales to real devices: only the interface board's connection to the target changes (which pins, pads, or chip you clip onto). Advanced teams run the same process on vulnerable devices in the testbed.

## Topics

- Where firmware lives: flash, bootloaders, and fuses
- The Intel HEX format, and converting it to a raw binary
- Disassembly: matching the assembly back to the Module 1 sketch
- What a device keeps in memory, and why that matters (conceptual)
- Ethics and the disclosure path: what to do if extraction on a real device turns up a vulnerability (see [Responsible Disclosure](../../docs/responsible_disclosure.md))

Memory retention is covered conceptually only. This module does not include step-by-step memory-dump tutorials.

## Hardware & Software

| Type | Notes |
| --- | --- |
| Two Arduino Uno-class boards | One is the DUT (from Module 1), one becomes the programmer |
| USB-TTL serial adapter | For step 2; match its logic level to the board |
| Jumper wires | ISP connections between the two boards |
| AVRDUDE | Ships with the Arduino IDE; also available on its own |
| Python 3 | To script the extraction and conversion |
| A disassembler for AVR | For step 5 |

The same flow works on real targets with other tools (for example, flashrom for SPI flash chips).

## Related Labs

These hands-on labs come from a separate reverse engineering course ([reverse_engineering_notes](https://github.com/LC-Linkous/reverse_engineering_notes)) and are borrowed here.

| Lab | Hardware | What it adds |
| --- | --- | --- |
| [flash-with-ttl-cable](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/flash-with-ttl-cable) | A board without USB, two USB-TTL adapters | Step 2: upload firmware over a plain UART |
| [avr-firmware-extract](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/avr-firmware-extract) | Two Uno-class boards | Steps 3–5: read the flash and disassemble it |
| [spi-flash-dump](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/spi-flash-dump) | None (capture included) | Rebuild firmware from a logic capture of a bootloader reading SPI flash |
| [firmware-carving](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/firmware-carving) | None (image included) | The same questions on a bigger image: carve out a kernel and filesystem |
