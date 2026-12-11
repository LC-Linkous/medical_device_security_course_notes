# Module 2: Serial Debug & Interfacing (Introduction)

Find, identify, and connect to the serial and debug interfaces on small embedded devices, then document what you found.

**Learning outcome:** Students will identify and classify common serial and debug interfaces on embedded IoT devices and explain the appropriate use of each communication method.

**Prerequisites:** [Module 1](../module_1_state_machine/) (basic circuits, using a microcontroller board). Basic programming.

## Steps

1. **Find the ports.** Identify serial and debug interfaces (UART, SPI, JTAG) on small IoT devices and on boards from disassembled devices.
2. **Tell them apart.** Distinguish the protocols by their pins, signals, and typical uses.
3. **Connect and read.** Connect to a debug interface and read its serial output.
4. **Document an unknown device.** Record the pinout and protocol of a device you haven't seen before, clearly enough that someone else could reconnect to it.

## Topics

- Binary, hexadecimal, and ASCII, and reading a hex dump
- Bytes, bit order, and endianness
- UART framing: start and stop bits, baud rate, 8N1
- SPI and I²C at a glance: clock, data lines, chip select, addresses
- Logic levels (3.3 V vs. 5 V) and why they matter before you connect anything
- Writing up a pinout so it's reusable

## Hardware & Software

| Type | Notes |
| --- | --- |
| USB-to-serial (USB-TTL) adapter | Match the adapter's logic level to the target board |
| Small IoT devices or boards to practice on | Owned or course-provided devices only |
| Multimeter | To find ground and supply pins before connecting |
| Logic analyzer (optional) | Useful for confirming a baud rate or protocol |
| Serial terminal | Any terminal program, or Python with pyserial |

## Related Labs

These hands-on labs come from a separate reverse engineering course ([reverse_engineering_notes](https://github.com/LC-Linkous/reverse_engineering_notes)) and are borrowed here. Each has its own README with steps and sample data.

| Lab | Hardware | What it adds |
| --- | --- | --- |
| [serial-monitoring](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/serial-monitoring) | A USB-serial device | Find a serial port and read a device's output from Python |
| [uart-baud-hunt](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/uart-baud-hunt) | None (capture included) | Measure an unknown baud rate and decode a boot log |
| [i2c-logic-capture](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/i2c-logic-capture) | None (capture included) | Decode I²C traffic and read an EEPROM with its datasheet |
| [usb-hid-capture](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/usb-hid-capture) | None (capture included) | Decode a USB capture and identify devices from their descriptors |
