# Security Basics

The vocabulary used across the hands-on modules. Students from biomedical engineering and other non-security majors can read this first.

## Core Terms

| Term | Meaning | Example |
| --- | --- | --- |
| **Vulnerability** | A weakness that could be used to break a system's security | A debug port left enabled on a production device |
| **Threat** | Someone or something that might use a vulnerability | An attacker with physical access to the device |
| **Exploit** | A specific method of using a vulnerability | Connecting to that debug port and reading the firmware |
| **Risk** | How likely the bad outcome is, combined with how bad it would be | High if the port gives full control of a device attached to a patient |
| **Attack surface** | Every place a system can be reached or influenced | Ports, wireless links, buttons, update files, the companion app |

A vulnerability isn't automatically a risk: an exposed debug port inside a sealed, tamper-evident case is a different problem from the same port on the outside.

## What Security Protects: The CIA Triad

- **Confidentiality:** only the right people can read the data (for example, patient readings).
- **Integrity:** the data and the device's behavior can't be changed without permission (for example, a dose setting or the firmware).
- **Availability:** the device works when it's needed.

For medical devices, integrity and availability are often patient-safety issues, not just data issues.

## Where Vulnerabilities Come From

- **Design:** the system was planned insecurely (for example, one password shared by every device).
- **Implementation:** the design was fine but the code or hardware got it wrong (for example, a parsing bug).
- **Configuration:** the product is secure but was set up insecurely (for example, debug features left on, default passwords never changed).

## Mapping an Attack Surface

For any device in the testbed, list how it can be reached:

- **Physical:** buttons, screens, USB and serial ports, debug headers, removable storage, the circuit board itself
- **Wireless:** Bluetooth, Wi-Fi, proprietary radio links
- **Network:** services listening on ports, cloud connections, update servers
- **Supply chain and people:** firmware update files, companion apps, service manuals, technicians' tools

Then, for each entry point, ask: who can reach it, what does it give them, and what protects it?

## Threat Modeling, Briefly

Threat modeling is a structured version of that exercise. A simple version for a device:

1. **What are we protecting?** (patient data, correct operation, the device's availability)
2. **Who might attack it, and what can they reach?** (someone in the room, someone on the network, someone with a stolen update file)
3. **What could go wrong at each entry point?**
4. **What would reduce the risk, and which fixes matter most?**

## Malware, Conceptually

Malware is software written to do harm: to steal data, take control, cause damage, or spread. The course covers it at the level of concepts and defensive triage (recognizing and analyzing suspicious code without running it). Nothing here teaches writing it.

## Cryptography

Hashing, encryption, encoding, and randomness come up throughout device work: firmware signatures, password storage, encrypted update files. For examples, see [Cryptography Examples](https://github.com/LC-Linkous/cryptography_examples). The most common student mix-up is worth stating up front:

- **Encoding** (Base64, hex) changes the format. Anyone can reverse it.
- **Hashing** (SHA-256) produces a fixed-size fingerprint. It can't be reversed, but weak passwords can be guessed and checked.
- **Encryption** (AES) hides data so that only someone with the key can read it.
