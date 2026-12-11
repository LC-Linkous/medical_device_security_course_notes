# Module 1: Arduino Traffic Light State Machine

Build a single traffic light from three LEDs, then program it as a state machine and add a "crossing" button that a pedestrian presses to ask for a red light.

**Learning outcome:** Students will design and implement an Arduino traffic light controller using a state machine, applying foundational programming and circuit concepts.

**Prerequisites:** none. This is a starting module.

**Reused later:** the board built here becomes the device under test for firmware extraction in [Module 3](../module_3_firmware_intro/), and its bootloader is modified in [Module 4](../module_4_bash/).

## Steps

1. **Calculate and build the circuit.** Work out a current-limiting resistor for each LED, then wire three LEDs (red, yellow, green) to the board.
2. **Measure it.** Use a multimeter to compare the voltage drops you calculated with the ones you measure.
3. **Program the light as a state machine, with no interrupts.** One light cycles green → yellow → red on timers. Example: [`traffic_light_basic`](examples/traffic_light_basic/traffic_light_basic.ino).
4. **Add a crossing button.** A button press (a real pushbutton read with an interrupt, or a key typed in the Serial Monitor to simulate one) asks the light to turn red so someone can cross. Example: [`traffic_light_crossing`](examples/traffic_light_crossing/traffic_light_crossing.ino).

The examples use one set of three LEDs on purpose, to keep the state machine small.

## The State Machine

### Step 3: timed cycle

```mermaid
stateDiagram-v2
    direction LR
    [*] --> GREEN
    GREEN --> YELLOW: green timer ends (8 s)
    YELLOW --> RED: yellow timer ends (2 s)
    RED --> GREEN: red timer ends (6 s)
```

### Step 4: with the crossing button

A button press doesn't change the light directly. It sets a *crossing requested* flag, and the state machine checks that flag on each transition. This keeps the interrupt routine short and keeps every decision in one place.

```mermaid
stateDiagram-v2
    direction LR
    [*] --> GREEN
    GREEN --> YELLOW: green timer ends (8 s)
    GREEN --> YELLOW: crossing requested, after at least 3 s of green
    YELLOW --> RED: yellow ends (2 s), no request
    YELLOW --> RED_CROSSING: yellow ends (2 s), request pending
    RED --> GREEN: red timer ends (6 s)
    RED_CROSSING --> GREEN: crossing timer ends (10 s)
```

`RED_CROSSING` lights the same red LED as `RED`; it just lasts longer. In the code it's `RED` with a `crossingThisRed` flag set.

| Event | During GREEN | During YELLOW | During RED | During RED_CROSSING |
| --- | --- | --- | --- | --- |
| Crossing button pressed | Ends green early once green has lasted 3 s | Remembered; the next red is a crossing red | Remembered for the next cycle | Ignored (people are already crossing) |

The minimum green time stops repeated presses from holding the light on red.

## Hardware

| Item | Notes |
| --- | --- |
| Arduino Uno or similar 5 V board | Any board with an interrupt-capable pin will do; on an Uno, pins 2 and 3 |
| 3 LEDs: red, yellow, green | Standard 5 mm |
| 3 resistors | See the calculation below; 220 Ω is a common safe choice |
| 1 momentary pushbutton | Optional; the Serial Monitor can stand in for it |
| Breadboard, jumper wires | |
| Multimeter | For step 2 |

### Wiring

| Board pin | Connects to |
| --- | --- |
| 9 | resistor → red LED anode; cathode → GND |
| 10 | resistor → yellow LED anode; cathode → GND |
| 11 | resistor → green LED anode; cathode → GND |
| 2 | pushbutton → GND (the sketch turns on the internal pull-up) |

### Choosing a resistor

The resistor sets the LED current: R = (V<sub>supply</sub> − V<sub>LED</sub>) / I<sub>LED</sub>.

For a 5 V pin, a red LED with a forward voltage of about 2.0 V, and a target of 15 mA: (5 − 2.0) / 0.015 = 200 Ω, so use the next standard value up, 220 Ω. Forward voltage varies by color and by part, so check the LED's datasheet, and keep the current within both the LED's rating and the pin's.

## Software

- [Arduino IDE](https://www.arduino.cc/en/software) (or Arduino CLI)
- Serial Monitor at **9600 baud**: both examples log each state change, and the crossing example accepts `c` as a simulated button press

## What's Included

| Path | Contents |
| --- | --- |
| [`examples/traffic_light_basic/`](examples/traffic_light_basic/) | Step 3: timed state machine with `millis()`, no interrupts |
| [`examples/traffic_light_crossing/`](examples/traffic_light_crossing/) | Step 4: adds the crossing button (interrupt on pin 2, or `c` in the Serial Monitor), with debouncing and a minimum green time |

Things to try once both examples run:

- Draw the state diagram *before* changing the code, then change the timings or add a state (for example, a flashing yellow).
- Rewrite step 3 with `delay()` and see why the crossing button stops working well.
- Press the button rapidly and watch the serial log: what does the debounce check prevent?
