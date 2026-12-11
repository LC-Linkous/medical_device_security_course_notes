# Module 10: Example Project: ExampleCam200

> **ExampleCam200 is a made-up networked camera. It is not a medical device, and it is not a real product.** Nothing here describes a finding on a real device or in the testbed.

This module is numbered 10 for ordering only. It isn't a capstone and doesn't have to be done in sequence. It's an example of how separate hands-on labs connect when they all look at the same device. Pick any lab on its own, or do several and see how the findings link up.

**Prerequisites:** depends on the lab. Each lab lists what it builds on.

## The Premise

ExampleCam200 is a small network camera. Each lab below looks at it from a different side: its flash memory, a bus on its board, and the network traffic around it. The thread running through all of them is a common embedded-device problem: **secrets stored where anyone with the right file, capture, or probe can read them.**

- Its firmware contains a telnet backdoor and an API key shared by every device.
- A technician's first network capture shows that key being rejected as revoked.
- A second capture shows the backdoor being used, from a device nobody can explain.

## The Labs

These labs come from a separate reverse engineering course ([reverse_engineering_notes](https://github.com/LC-Linkous/reverse_engineering_notes)). Each one stands alone, includes its sample data, and needs no hardware.

| Lab | What it adds to the story | Related module | Time |
| --- | --- | --- | --- |
| [firmware-carving](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/firmware-carving) | Take apart the camera's flash image and find the passwords, keys, and debug shell inside | [Module 3](../module_3_firmware_intro/) | 1–2 h |
| [pcapng-anatomy](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/pcapng-anatomy) | Read everything a shared capture file reveals beyond its packets, including the rejected key | [Module 7](../module_7_wireless/) (packets) | ~1 h |
| [examplecam-network-triage](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/examplecam-network-triage) | Triage the camera's traffic and find the backdoor in use | [Module 7](../module_7_wireless/) (packets) | 1½–2 h |
| *Optional:* [i2c-logic-capture](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/i2c-logic-capture) | From the same product family: read a board's EEPROM, and the secret stored in it, with a logic analyzer | [Module 2](../module_2_serial_intro/) | ~1 h |

Times are for one student working alone and include setup. The reverse engineering course's instructor notes have more detail on timing and where students get stuck.

## Where to Start

- **Hardware first:** start with i2c-logic-capture or firmware-carving.
- **Network first:** start with pcapng-anatomy, then examplecam-network-triage.
- **One lab only:** firmware-carving gives the most of the story on its own.

For a team, splitting the labs between members and comparing findings afterward works well.

## Discussion Questions

[Security Basics](../../docs/security_basics.md) covers the vocabulary these questions use (vulnerability, threat, attack surface).

These work whether someone did one lab or all of them.

1. Which secret (a backdoor credential, a shared API key, a stored value) showed up in more than one place? What kind of access did each place require: a file, a capture, or a probe on the board?
2. What would an attacker need to reach each finding: physical access, network access, or just a copy of a file someone shared?
3. Which single design change would have broken the chain earliest? Which would have helped the least?
4. The revoked key was rejected, but the backdoor still worked. What does that say about fixing one problem versus fixing the design?
5. A capture file leaked more than its packets. What should someone check before sharing a capture, a firmware image, or a log?
6. If you had only an hour with this device, which lab's technique would you start with, and why?
