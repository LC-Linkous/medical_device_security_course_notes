# Module 5: JTAG Interfacing & Pin Identification

> **In progress.** This module's material is still being formatted for release.

Move from practice boards to real hardware: find a debug interface on an unfamiliar board, work out which pin is which, and confirm it before connecting.

**Prerequisites:** [Module 2](../module_2_serial_intro/) (serial and debug interfaces). [Module 6](../module_6_disassembly/)'s safety unit before working on boards from powered equipment.

## Topics

- Finding candidate debug headers and test pads (JTAG, SWD, UART)
- Using datasheets and package pinouts to narrow down which pins matter
- Confirming a pinout: continuity, voltage checks, and signal activity
- Debug adapters and pin-enumeration tools, as a category: what they do and when each helps
- Logic analyzer basics for watching debug signals
- Connecting without bricking or damaging the target

## Worked Example: A Board With Verified JTAG

In class, students annotate a real board: label each chip with its part number and datasheet, match the processor's package ball map to the board, and trace the JTAG signals to where they can be reached.

On the example board, built around an Analog Devices ADSP-BF703 processor:

- JTAG needs a minimum of **four** pins: TCK, TMS, TDO, and TDI.
- **TCK, TDO, and TDI** were easy to reach and clearly connected.
- **TMS** was trickier: the pin and pad are there, but the trace disappears into an inner layer of the board, so it took more work to confirm.

The lesson carries over to any board: the datasheet tells you which signals exist, but the board decides which ones you can actually reach.

## Hardware & Software

| Type | Notes |
| --- | --- |
| Multimeter | Continuity and voltage checks |
| Logic analyzer | Watching signals on candidate pins |
| JTAG/SWD debug adapter | Any adapter the target's voltage supports |
| Fine-pitch probes or clips | For test pads |

## Coming Soon

A JTAG enumeration and pin identification suite for this module.

## Related Labs

From a separate reverse engineering course ([reverse_engineering_notes](https://github.com/LC-Linkous/reverse_engineering_notes)), useful as logic-analyzer practice before probing live hardware:

- [uart-baud-hunt](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/uart-baud-hunt): find and decode an unknown serial signal in a logic capture
- [i2c-logic-capture](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/i2c-logic-capture): decode a bus capture using datasheets
