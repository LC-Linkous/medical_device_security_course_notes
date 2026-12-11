# Module 6: Device Disassembly & Hardware Analysis

> **In progress.** This module's material is still being formatted for release.

Take a device apart safely, document what's inside, and work out how its boards are connected: where power goes, where data moves, and where the debug ports are.

**Prerequisites:** none for the safety unit. [Module 2](../module_2_serial_intro/) before identifying interfaces.

## Units

1. **Electrical safety first.** Working on equipment that runs from mains power or holds charge: unplugging and discharging, isolation, what not to touch, and when to stop and ask. This unit comes before any teardown. See [Safety & Ethics](../../docs/safety_and_ethics.md#electrical-safety).
2. **Safe teardown.** Opening a device without damaging it, photographing and labeling as you go, and keeping track of screws, cables, and connectors so it can go back together.
3. **Board-level analysis.** Identifying chips from their markings, finding datasheets, tracing circuits, and following power distribution across a board.
4. **Interface identification.** Finding debug ports, data paths, and test points, and recording them for later modules.

## Example: Patient Monitor Teardown

Students took apart a patient monitor and documented its internal architecture: the main boards and how they connect, the debug ports, the data paths between subsystems, and how power is distributed. That map is what later work on the device starts from.

## Hardware & Software

| Type | Notes |
| --- | --- |
| Hand tools | Screwdrivers (including security bits), spudgers, tweezers |
| Multimeter | Continuity, voltage, resistance |
| Oscilloscope | Looking at signals on a running board |
| Bench power supply | Powering boards outside their enclosure, with a current limit |
| Camera or phone | Documenting each step |

## Related Labs

From a separate reverse engineering course ([reverse_engineering_notes](https://github.com/LC-Linkous/reverse_engineering_notes)). Both run on included data, so they work before students handle powered equipment.

- [power-side-channel](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/power-side-channel): what a device's power draw can reveal (simulated)
- [can-bus-reverse](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/can-bus-reverse): work out what the messages on an internal bus mean, from a log
