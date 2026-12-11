# Module 7: Wireless Communication & SDRs

> **In progress.** This module's material is still being formatted for release.

Capture and look at real radio signals with a software-defined radio (SDR), identify what's transmitting, and connect what you see on a spectrum display to how the data is encoded.

**Prerequisites:** [Module 2](../module_2_serial_intro/) (bits, bytes, and protocols). Basic Python helps.

## Units

1. **SDR basics.** What an SDR is; center frequency, sample rate, and bandwidth; making a first capture.
2. **Reading the spectrum.** Spectrum and waterfall (spectrogram) displays, the FFT as a concept, and recording and replaying IQ files.
3. **What's on the air.** Common bands and who uses them; identifying a protocol from its signal (Bluetooth Low Energy, Wi-Fi, sub-GHz devices).
4. **Modulation.** Analog (AM, FM) and digital (ASK, FSK, PSK, QAM) modulation, constellation diagrams, and recognizing a modulation type from what you see.
5. **Optional: packets.** Basic networking (addresses, ports, layers) and packet analysis, as a bridge from radio signals to the data they carry. See [Networking Basics](../../docs/networking_basics.md).

## Rules for This Module

- **Receive only**, unless you have the license and permission to transmit on that band.
- In the testbed, wireless experiments on medical devices happen only inside anechoic chambers or shielded enclosures.
- Only capture signals from devices you own or have permission to work with.

See [Safety & Ethics](../../docs/safety_and_ethics.md#wireless).

## Hardware & Software

| Type | Notes |
| --- | --- |
| A receive-capable SDR | Any SDR that covers the bands you're studying |
| Antennas for those bands | |
| SDR software with a spectrum/waterfall view | |
| Python | For the packages below |

## Tools From This Lab

- [hackrfpy](https://pypi.org/project/hackrfpy/) (`pip install hackrfpy`): scripted control of a HackRF One
- [sdr_dsp_python](https://github.com/LC-Linkous/sdr_dsp_python): a DSP library for SDR work (in progress)

## Demos

These browser demos were built for this lab's tours and are used here for teaching and experimenting.

| Demo | Use in this module |
| --- | --- |
| [Signals & Modulation Lab](https://interactive-hardware-interfacing.github.io/signal-modulation-lab/) | Unit 4: modulation, constellations, sampling, and the FFT, in simulation |
| [ESP-SDR demo](https://interactive-hardware-interfacing.github.io/espsdr-demo/) | Units 1–3: a low-cost receiver decoding real packets |
| [Morse key demo](https://interactive-hardware-interfacing.github.io/morse-key-demo/) | Unit 4: the simplest on-off signaling and encoding |
| [Packet inspector demo](https://interactive-hardware-interfacing.github.io/packet-inspector-demo/) | Unit 5: what's inside a wireless packet |
| [Wireless address demo](https://interactive-hardware-interfacing.github.io/wireless-address-demo/) | Unit 5: how devices are addressed |
| [RSSI demo](https://interactive-hardware-interfacing.github.io/rssi-demo/) | Unit 3: how signal strength changes with distance and transmit power |

## Related Labs

From a separate reverse engineering course ([reverse_engineering_notes](https://github.com/LC-Linkous/reverse_engineering_notes)). Each includes a recording or capture, so none needs an SDR or any transmitting.

| Lab | What it adds |
| --- | --- |
| [ook-signal-decode](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/ook-signal-decode) | Demodulate an on-off keyed remote from an IQ recording |
| [fsk-sensor-decode](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/fsk-sensor-decode) | Demodulate an FSK sensor and match its fields (do ook-signal-decode first) |
| [ble-advertising-pcap](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/ble-advertising-pcap) | Identify Bluetooth Low Energy devices from what they broadcast |
| [unknown-protocol-pcap](https://github.com/LC-Linkous/reverse_engineering_notes/tree/main/src/unknown-protocol-pcap) | Unit 5: work out an undocumented protocol from a packet capture |
