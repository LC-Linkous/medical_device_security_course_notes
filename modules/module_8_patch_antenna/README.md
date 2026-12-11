# Module 8: Simulate & Build a Patch Antenna

Design a microstrip patch antenna for a target frequency, simulate it, build it on circuit board material, and measure how close the real antenna comes to the design.

**Prerequisites:** [Module 1](../module_1_state_machine/) (basic circuits). [Module 7](../module_7_wireless/) helps for the wireless build.

## Steps

1. **Antenna basics.** Gain, resonance, impedance, return loss, and VSWR.
2. **Calculate the design.** What sets a patch's resonant frequency, and calculating its width, length, and feed for a target frequency (here, 2.4 GHz on FR4).
3. **Simulate.** Model the patch in an electromagnetic simulator and tune it until the simulated response hits the target.
4. **Fabricate.** Make the patch on FR4 with a microstrip feed.
5. **Measure.** Test the built antenna with a vector network analyzer and compare it with the simulation.

## Worked Example: Calculated vs. Tuned

The calculated starting point is rarely the final design. In this example, the patch was tuned over several simulation iterations; the eighth hit **2.4 GHz at −14.7 dB**.

| Parameter | Calculated | Tuned |
| --- | --- | --- |
| Width | 38.036 mm | 37.50 mm |
| Length | 29.442 mm | 28.40 mm |
| Substrate thickness | 1.6 mm | 1.6 mm |
| Ground plane | 2 × length | 2 × length |
| Feed inset (x₀) | length / 4 | length / 4 |
| Microstrip width | 3.059 mm | 3.059 mm |

Ask students why the tuned patch came out *smaller* than the calculated one, and what in the calculation's assumptions might cause that.

## Putting It to Use: A Wireless Sensor

One student build paired a hand-made 2.4 GHz patch antenna with an Arduino Leonardo, an nRF24L01 radio module, and an HC-SR04 ultrasonic distance sensor. It sent the sensor readings to a live receiving station, showing that the antenna worked in a real link, not just on the network analyzer.

## Hardware & Software

| Type | Notes |
| --- | --- |
| An electromagnetic simulator | The course used Ansys HFSS; other EM simulators can do the same job |
| FR4 board (1.6 mm) and a way to make the pattern | Etching or milling |
| SMA connector | For the feed |
| Vector network analyzer (VNA) | For return-loss and impedance measurements |
| Spectrum analyzer (optional) | For checking the antenna in a live link |

## Tools From This Lab

| Tool | Use |
| --- | --- |
| [nanoVNA Web](https://lc-linkous.github.io/nanovna-web/) / [nvnapython](https://pypi.org/project/nvnapython/) | Measure the built antenna with a NanoVNA, in the browser or from Python |
| [tinySA Web](https://lc-linkous.github.io/tinysa-web/) / [tsapython](https://pypi.org/project/tsapython/) | Look at the antenna's signal in a live link |
| [Intro EMF Lab](https://interactive-hardware-interfacing.github.io/intro-emf-lab/) | Field and transmission-line simulations for the basics in step 1 |
| [Telemetry demo](https://interactive-hardware-interfacing.github.io/telemetry-demo/) | The same idea as the sensor build: an HC-SR04 reading sent over the air |
| [Research Antenna Collection](https://github.com/LC-Linkous/research_antenna_collection) | Reference antenna designs and measurements |
