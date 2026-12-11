# Safety & Ethics

Read this before any hands-on work. These are the rules the course runs under, and a starting point for anyone adapting the material.

## The Ground Rules

- **Only work on devices and networks you own or have explicit permission to work with.** Never test against devices in clinical use, or on any network you don't control.
- **Work inside the isolated environment.** In the testbed, all device testing happens on the air-gapped network. Nothing under test is connected to the outside world.
- **No medical data.** Testbed devices are acquired without medical data and verified clear before use. If you ever find something that looks like real patient or personal data, stop, don't copy it, and tell the instructor.
- **Report what you find.** Vulnerabilities go through the [responsible disclosure](responsible_disclosure.md) process, not to social media, forums, or a public repository.
- **Ask before you improvise.** If a step isn't in the instructions and could damage a device, break a rule above, or hurt someone, check first.

## Electrical Safety

Medical equipment and its power supplies can be dangerous even when switched off. Before opening or probing anything that runs from mains power or holds a charge:

- **Unplug it and remove batteries** before opening the case. Switched off is not the same as disconnected.
- **Assume capacitors are charged.** Power supplies, defibrillator-type circuits, and display backlights can hold dangerous energy after the power is removed. Learn where they are and how to discharge them safely, or leave them alone.
- **Don't work on exposed mains wiring.** Power the low-voltage side from a bench supply with a current limit instead of reconnecting mains to an open device.
- **Check before you connect.** Measure a pin's voltage with a multimeter before attaching a debug adapter or logic analyzer, and match the adapter's logic level (3.3 V vs. 5 V).
- **Work with someone else around** when a device is powered and open.

[Module 6](../modules/module_6_disassembly/) starts with a safety unit for this reason.

## Wireless

- **Receive only** unless you are licensed and authorized to transmit on that band.
- In the testbed, **wireless experiments on medical devices happen only inside anechoic chambers or shielded enclosures**, so that nothing leaks out or interferes with equipment in use elsewhere.

## Handling What You Find

- Keep findings, captures, firmware images, and notes on lab systems, not personal cloud storage.
- Before sharing any file (a capture, a firmware image, a log), check what else it contains. [Module 10](../modules/module_10_example_project/) has an example of a capture file leaking far more than its packets.
- Publications, posters, and student portfolios go through the instructor so that nothing undisclosed is made public.

## What This Repository Leaves Out

Some topics are taught in the course but deliberately not published here:

- **Memory dumps.** Memory retention is discussed conceptually; step-by-step memory-dump tutorials are not provided.
- **RF emissions.** Methods for detecting devices from their unintentional RF emissions are not provided.
- **Malware.** Malicious code is discussed at the level of concepts and defensive triage only. Nothing here teaches writing it.

## For Instructors Adapting This Material

Before running the hands-on modules, set up equivalents of the guardrails above: an isolated network, a source of devices without real data, a way to handle disclosure, and a safety briefing for powered equipment. Many modules can run on low-cost boards (Arduino and similar) instead of medical devices, which removes most of the risk.
