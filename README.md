# Medical Device Security Course Notes

A collection of notes, examples, and student work samples from the undergraduate course(s) I teach out of a medical device themed testbed.

This repository accompanies the paper *Teaching Device Security Through Physical Testbeds: A Hands-on Approach to Engineering Education and Workforce Development*, presented at the 2026 ASEE Annual Conference & Exposition in Charlotte, NC. Material is organized into modules so that other instructors can lift individual units into their own courses.

> **Living documentation.** Modules are being filled in over time. If a module folder looks like a stub, it's on the list.

## Table of Contents

- [What This Is](#what-this-is)
- [Facilities](#facilities)
- [Modules](#modules)
- [How to Use This Material](#how-to-use-this-material)
- [How the Curriculum Is Organized Over Time](#how-the-curriculum-is-organized-over-time)
- [Interactive Labs & Tools](#interactive-labs--tools)
- [Related Resources](#related-resources)
- [People](#people)
- [Responsible Use](#responsible-use)
- [How to Cite](#how-to-cite)
- [License](#license)

## What This Is

Traditional cybersecurity education leans on lectures and case studies, which prepare students to *recognize* documented attacks but not to *investigate* new ones. This course takes the opposite approach: students work hands-on with real medical devices in an isolated testbed, doing authentic security research from their first semester.

The course adapts the **Course-based Undergraduate Research Experience (CURE)** model within a **Vertically Integrated Projects (VIP)** structure. VCU adopted VIP more than 15 years ago, and it now runs 52+ official teams and more than 150 subteams. The medical device security group is a sub-team of a larger ECE VIP team (typically 15–25 students from CLSE, CS, MNE, and ECE) that is part of an RF research group. Undergraduates work across multiple semesters alongside graduate-student mentors and faculty, in teams of 2–5, contributing to real device security assessments rather than canned exercises.

Students come from many majors, with a large share from Biomedical Engineering. The material is built to onboard students who bring strong domain knowledge but little prior exposure to low-level programming or security.

Outcomes so far include student portfolios and publications, students moving on to graduate school and embedded-security roles in industry, skills carried into other courses, units adopted by other instructors, and a team capstone that interfaced with testbed devices and used machine learning to inform emergency response in disaster-relief scenarios.

## Facilities

The course runs out of a dedicated medical device security testbed at the VCU College of Engineering, part of the Commonwealth Cyber Initiative's Central Virginia Node. The testbed investigates the cybersecurity of medical devices, from patient monitors and infusion pumps to wearables and connected hospital equipment, so that the technology behind modern healthcare can be made safer.

| 50+ | 60+ | 100% | 3 |
| :---: | :---: | :---: | :---: |
| medical devices | commercial tools | isolated network | research thrusts |

### Research Thrusts

- **Offensive security:** penetration testing of commercial medical devices to find vulnerabilities, analyze their protocols, and recommend mitigations.
- **Secure by design:** analyzing devices for mission-aware, multi-level safety and monitoring, so that security is built in at the design stage rather than bolted on.
- **ML in medicine:** applying machine learning to tune device operation to a patient's baseline biometrics and to flag abnormal behavior through data analysis.

### Equipment

- **Portable devices:** patient monitors, CPAP machines, syringe/infusion pumps, ECG units
- **Stationary devices:** ultrasound, Wi-Fi hospital beds, IoT devices and baby monitors
- **Wearables:** blood-oxygen finger clips, heart-rate monitors, and at-home health devices
- **Research tools:** commercial-grade penetration testing platforms, software-defined radios (SDRs), wireless and RF security analysis gear, board-level debug interfaces, wired and wireless protocol analyzers, oscilloscopes and function generators, power supplies and voltmeters, and a hardware reverse-engineering bench

All testbed devices are acquired without medical data and verified clear before use.

### Network

![Conceptual diagram of the isolated testbed network](docs/img/testbed-network.svg)

*Every zone is isolated from the others. Testing stays contained, and nothing reaches the outside world.*

The lab is built on an air-gapped network with no connection to the outside world. A firewall/router segments the environment into isolated zones: research workstations for analysis and machine learning, the medical devices under test, and a server hosting virtual test environments and device-data storage. Each zone is walled off from the others. Guests connect to a separate isolated segment that cannot reach any of the test zones. This design lets students work hands-on with real devices while keeping every experiment contained.

The network is monitored with **NetDash**, an in-house, zero-dependency status dashboard written for this lab. NetDash is kept in a private repository and is not published.

## Modules

The following modules are planned. This list is updated as material is released.

| Module | Topic |
| --- | --- |
| 0 | [Reading a Research Paper](modules/module_0_research_paper/) |
| 1 | [Arduino Traffic Light State Machine](modules/module_1_state_machine/) |
| 2 | [Serial Debug & Interfacing (Introduction)](modules/module_2_serial_intro/) |
| 3 | [Firmware Extraction (Process Introduction)](modules/module_3_firmware_intro/) |
| 4 | [Bash, Boot & Abstraction Layers](modules/module_4_bash/) |
| 5 | [JTAG Interfacing & Pin Identification](modules/module_5_jtag/) |
| 6 | [Device Disassembly & Hardware Analysis](modules/module_6_disassembly/) |
| 7 | [Wireless Communication & SDRs](modules/module_7_wireless/) |
| 8 | [Simulate & Build a Patch Antenna](modules/module_8_patch_antenna/) |
| 9 | [Machine Learning for RF/Device Data](modules/module_9_ml_for_rf/) |
| 10 | [Example Project: ExampleCam200](modules/module_10_example_project/) |

General reference pages that apply across modules (safety, disclosure, security and networking basics) are in [`docs/`](docs/).

**Modules 1, 3, and 4 build on the same Arduino.** The state machine from Module 1 becomes the device under test for firmware extraction in Module 3, and its bootloader is modified in Module 4.

**Module 10 is numbered for ordering only.** It is an example project that follows one made-up networked camera (not a medical device) through several hands-on labs. The labs can be done in any order, or on their own.

### How the Modules Map to the Course's Content Areas

The paper groups the course content into four categories. The modules are numbered for reuse, not by category, so most categories span several modules:

| Content area | Modules |
| --- | --- |
| Research skills | 0 |
| Hardware-based programming | 1, 2, 4 |
| Device disassembly & hardware analysis | 3, 5, 6 |
| Wireless communication & software-defined radio | 7, 8 |
| Vulnerability analysis | 10, and throughout the others |
| Machine learning & data (a related research focus) | 9 |

## How to Use This Material

Each module is divided into 2–5 units depending on its complexity. Some introductory modules take as little as one week, while more complex modules may take 4–5 weeks. A typical unit has 3–5 lectures, at least three hands-on activities, and a team project. Teams that already have the background can skip introductory material and go straight to advanced content.

Units within each folder contain a README of topics, resources, and lists of hardware. The modules include code, diagrams, student handouts, tutorials of student projects, and samples of student work (where applicable and where permission was given to share). They also point to other tools, courses, and reference material that are useful for adapting a unit into an existing course or building a new one.

**If you're an instructor adapting material for your own course:** each module is designed to stand alone. Check its prerequisites, take the lectures, activities, and project material you need, and adapt them. Many units can be run with low-cost open-source hardware (Arduino and similar) instead of medical devices.

**If you're a student working through the material:** start with Module 0, then pick the modules your project needs. Follow the prerequisite notes in each module.

**If you're evaluating the teaching approach:** [What This Is](#what-this-is) and [How the Curriculum Is Organized Over Time](#how-the-curriculum-is-organized-over-time) describe the CURE and VIP framing and how the course has changed from semester to semester.

### Resources & Equipment

- Free, cross-platform software is used wherever possible.
- Hardware is commercially available penetration-testing equipment, starting with hobby-grade tools and moving to professional-grade equipment under supervision in the testbed.
- The devices are real medical devices (some purchased second-hand), and the antenna and simulation data are from real projects.
- The only thing that can't be put online is $3 million of RF equipment.

## How the Curriculum Is Organized Over Time

The modules are organized for reuse. In the classroom, units are combined each semester around a **theme** that gives real-world context to the underlying skills, while the core skills stay the same.

The same module serves many themes: hardware-based programming applied to state machines, to automated data collection, or to wearable sensors; wireless and antenna work applied to different RF investigations; hardware analysis scaffolded from a basic teardown up to firmware extraction. This lets students who join at different points build foundational skills through introductory material while more experienced students take on advanced work. A modular unit collection has been maintained since 2020, with at least one new unit added each semester after student testing and feedback.

| Semester | Theme |
| --- | --- |
| Spring 2022 | Linux basics & state-machine programming with hardware |
| Fall 2022 | Memory forensics & automating medical device memory dumps |
| Fall 2023 | Electrical characterization of infected devices & wireless communications design |
| Spring 2024 | Wireless hospital asset tracking & wearable biometric sensing |
| Fall 2024 | Hardware reverse engineering & serial communications |
| Spring 2025 | Reverse-engineering circuitry & LLMs for engineering applications |
| Fall 2025 | Firmware extraction & machine learning |
| Spring 2026 | Hardware interfacing, data streams & wireless communications |

Not every theme has a published module. Some material is deliberately not published (see [Responsible Use](#responsible-use)).

This repository does not cover pre-COVID multi-team Smart City VIP projects, fully remote projects, independent-study crossover work, or the mathematics department team's numerical optimization work.

## Interactive Labs & Tools

### Interactive Labs & Demos

Browser-based labs and demos that overlap with some modules. Most run in the browser with no installation; some connect to small, inexpensive boards. These are used as demos, teaching references, and for students to experiment with.

| Lab | Demo | Source |
| --- | --- | --- |
| Intro EMF Lab | [demo](https://interactive-hardware-interfacing.github.io/intro-emf-lab/) | [source](https://github.com/interactive-hardware-interfacing/intro-emf-lab) |
| Signals & Modulation Lab | [demo](https://interactive-hardware-interfacing.github.io/signal-modulation-lab/) | [source](https://github.com/interactive-hardware-interfacing/signal-modulation-lab) |
| Morse key demo | [demo](https://interactive-hardware-interfacing.github.io/morse-key-demo/) | [source](https://github.com/interactive-hardware-interfacing/morse-key-demo) |
| Packet inspector demo | [demo](https://interactive-hardware-interfacing.github.io/packet-inspector-demo/) | [source](https://github.com/interactive-hardware-interfacing/packet-inspector-demo) |
| Wireless address demo | [demo](https://interactive-hardware-interfacing.github.io/wireless-address-demo/) | [source](https://github.com/interactive-hardware-interfacing/wireless-address-demo) |
| Telemetry demo | [demo](https://interactive-hardware-interfacing.github.io/telemetry-demo/) | [source](https://github.com/interactive-hardware-interfacing/telemetry-demo) |
| RSSI demo | [demo](https://interactive-hardware-interfacing.github.io/rssi-demo/) | [source](https://github.com/interactive-hardware-interfacing/rssi-demo) |
| ESP-SDR demo | [demo](https://interactive-hardware-interfacing.github.io/espsdr-demo/) | [source](https://github.com/interactive-hardware-interfacing/espsdr-demo) |

### Browser Instrument Tools

Browser front ends for common bench instruments.

| Tool | Demo | Source |
| --- | --- | --- |
| nanoVNA Web | [demo](https://lc-linkous.github.io/nanovna-web/) | [source](https://github.com/LC-Linkous/nanovna-web) |
| tinySA Web | [demo](https://lc-linkous.github.io/tinysa-web/) | [source](https://github.com/LC-Linkous/tinysa-web) |

## Related Resources

### Public Software & Packages

Publicly released software created to support this course and similar courses.

#### Hardware Control and Interfacing

| Package | Install | Source | Browser companion |
| --- | --- | --- | --- |
| [tsapython](https://pypi.org/project/tsapython/) | `pip install tsapython` | [tinySA_python](https://github.com/LC-Linkous/tinySA_python) | tinySA Web |
| [nvnapython](https://pypi.org/project/nvnapython/) | `pip install nvnapython` | [nanoVNA_python](https://github.com/LC-Linkous/nanoVNA_python) | nanoVNA Web |
| [hackrfpy](https://pypi.org/project/hackrfpy/) | `pip install hackrfpy` | [hackRF_python](https://github.com/LC-Linkous/hackRF_python) | — |

#### Signal Processing

- [sdr_dsp_python](https://github.com/LC-Linkous/sdr_dsp_python): a DSP library for SDR work (in progress). This is what the DSP toolkit mentioned in the 2026 presentation became.

#### Coming Soon

- A JTAG enumeration and pin identification suite (Module 5)

### Our Supporting Projects

- [Reverse Engineering Notes](https://github.com/LC-Linkous/reverse_engineering_notes): notes from a separate reverse engineering course. Some of its hands-on labs are borrowed for this course's modules.
- [Cryptography Examples](https://github.com/LC-Linkous/cryptography_examples)
- [Computer Vision Notes](https://github.com/LC-Linkous/computer_vision_notes)
- [Data Interfacing Demo](https://github.com/LC-Linkous/data_interfacing_demo)
- [Kalman Filter](https://github.com/LC-Linkous/kalman_filter)
- [Research Antenna Collection](https://github.com/LC-Linkous/research_antenna_collection)

### Publication Repositories

- [Reinforcement Learning Controlled Reconfigurable Antennas (2025 URSI)](https://github.com/LC-Linkous/2025_URSI_RL_Reconfigurable_Antennas)
- [ML Assisted Antenna Design (2024 URSI NRSM)](https://github.com/LC-Linkous/2024-URSI-NRSM-1265)

### Publications

1. L. Linkous, E. Karincic, and E. Topsakal, "Teaching device security through physical testbeds: A hands-on approach to engineering education and workforce development," in *2026 ASEE Annual Conference & Exposition*, Charlotte, NC, USA, Jun. 2026.

## People

- **Dr. Erdem Topsakal**: Principal Investigator
- **Dr. Lauren Linkous**: Network Administrator / Testbed Manager

## Responsible Use

These materials teach offensive and defensive security techniques against medical devices in a controlled, isolated testbed.

- All testbed devices are acquired without medical data and verified clear before use.
- Vulnerabilities that students find are reported through the PI to the device vendor or reseller, following the testbed's responsible-disclosure process.
- Wireless experiments on medical devices are conducted only in anechoic chambers or shielded environments.
- Some topics are deliberately not published here. Memory retention is discussed conceptually, but step-by-step memory-dump tutorials are not provided, and neither are methods for detecting devices from their unintentional RF emissions.

More detail is in [Safety & Ethics](docs/safety_and_ethics.md) and [Responsible Disclosure](docs/responsible_disclosure.md). Anyone adapting these materials should set up equivalent ethical and safety guardrails. **Never test against devices in clinical use, or on devices or networks you do not own or have explicit permission to work with.**

## How to Cite

If you use this material, please cite:

> L. Linkous, E. Karincic, and E. Topsakal, "Teaching device security through physical testbeds: A hands-on approach to engineering education and workforce development," in *2026 ASEE Annual Conference & Exposition*, Charlotte, NC, USA, Jun. 2026.

```bibtex
@inproceedings{linkous2026teaching,
  author    = {Linkous, L. and Karincic, E. and Topsakal, E.},
  title     = {Teaching Device Security Through Physical Testbeds: A Hands-on Approach to Engineering Education and Workforce Development},
  booktitle = {2026 ASEE Annual Conference \& Exposition},
  address   = {Charlotte, NC, USA},
  month     = jun,
  year      = {2026}
}
```

GitHub's "Cite this repository" button uses [CITATION.cff](CITATION.cff).

## License

This material is licensed under the [Creative Commons Attribution-NonCommercial 4.0 International License (CC BY-NC 4.0)](https://creativecommons.org/licenses/by-nc/4.0/). You are free to share and adapt it for non-commercial purposes with appropriate credit. See the [LICENSE.md](LICENSE.md) file for full terms.

Code copied into a module from another repository keeps that repository's license, which is noted alongside the copied files. Linked repositories are covered by their own licenses.

This repository is a personal archive of the author's own course material and is not open to outside contributions at this time.
