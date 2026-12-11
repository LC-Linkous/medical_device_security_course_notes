/*
  traffic_light_crossing.ino
  Module 1, step 4: the same three-LED traffic light, plus a "crossing"
  button that a pedestrian presses to ask for the light to turn red.

  A crossing request can come from either:
    - a pushbutton on pin 2, read with an interrupt, or
    - typing 'c' in the Serial Monitor (9600 baud), which simulates the
      button press from the terminal.

  What a request does:
    - During GREEN, once the light has been green for at least
      MIN_GREEN_MS, it ends green early and goes to YELLOW.
    - RED then lasts CROSS_RED_MS instead of RED_MS, to give time to cross.
    - Requests made during YELLOW, or during a normal RED, are remembered
      for the next cycle. Requests made while people are already crossing
      are ignored.

  Wiring (Arduino Uno or similar):
    pin 9  -> resistor -> red LED    -> GND
    pin 10 -> resistor -> yellow LED -> GND
    pin 11 -> resistor -> green LED  -> GND
    pin 2  -> pushbutton -> GND      (uses the internal pull-up resistor)
*/

const uint8_t PIN_RED    = 9;
const uint8_t PIN_YELLOW = 10;
const uint8_t PIN_GREEN  = 11;
const uint8_t PIN_BUTTON = 2;   // pins 2 and 3 support interrupts on an Uno

const unsigned long GREEN_MS     = 8000;
const unsigned long MIN_GREEN_MS = 3000;   // green always lasts at least this long
const unsigned long YELLOW_MS    = 2000;
const unsigned long RED_MS       = 6000;
const unsigned long CROSS_RED_MS = 10000;  // red when someone is crossing
const unsigned long DEBOUNCE_MS  = 50;

enum State { GREEN, YELLOW, RED };

State state = GREEN;
unsigned long stateStart = 0;

// Set by the interrupt or the Serial Monitor; cleared once red starts.
// "volatile" because the interrupt routine changes it behind loop()'s back.
volatile bool crossRequested = false;
volatile unsigned long lastPressMs = 0;
bool crossingThisRed = false;          // is the current RED a crossing RED?

// Interrupt service routine: keep it short. Ignore bounces that arrive
// within DEBOUNCE_MS of the last accepted press.
void onButtonPress() {
  unsigned long now = millis();
  if (now - lastPressMs > DEBOUNCE_MS) {
    crossRequested = true;
    lastPressMs = now;
  }
}

void showState(State s) {
  digitalWrite(PIN_RED,    s == RED    ? HIGH : LOW);
  digitalWrite(PIN_YELLOW, s == YELLOW ? HIGH : LOW);
  digitalWrite(PIN_GREEN,  s == GREEN  ? HIGH : LOW);
}

const char *stateName(State s) {
  switch (s) {
    case GREEN:  return "GREEN";
    case YELLOW: return "YELLOW";
    case RED:    return "RED";
  }
  return "?";
}

void enterState(State next) {
  state = next;
  stateStart = millis();
  showState(state);
  Serial.print(stateStart);
  Serial.print(" ms: ");
  Serial.print(stateName(state));
  if (state == RED && crossingThisRed) Serial.print(" (crossing)");
  Serial.println();
}

// Read a crossing request typed in the Serial Monitor.
void checkSerial() {
  while (Serial.available() > 0) {
    char c = Serial.read();
    if (c == 'c' || c == 'C') {
      noInterrupts();          // crossRequested is shared with the ISR
      crossRequested = true;
      interrupts();
      Serial.println("crossing requested (terminal)");
    }
  }
}

void setup() {
  pinMode(PIN_RED, OUTPUT);
  pinMode(PIN_YELLOW, OUTPUT);
  pinMode(PIN_GREEN, OUTPUT);
  pinMode(PIN_BUTTON, INPUT_PULLUP);   // reads LOW while the button is pressed
  attachInterrupt(digitalPinToInterrupt(PIN_BUTTON), onButtonPress, FALLING);
  Serial.begin(9600);
  Serial.println("Type c to press the crossing button.");
  enterState(GREEN);
}

void loop() {
  checkSerial();

  noInterrupts();
  bool requested = crossRequested;
  interrupts();

  unsigned long elapsed = millis() - stateStart;

  switch (state) {
    case GREEN:
      // Normal timeout, or a crossing request once the minimum green has passed.
      if (elapsed >= GREEN_MS || (requested && elapsed >= MIN_GREEN_MS)) {
        enterState(YELLOW);
      }
      break;

    case YELLOW:
      if (elapsed >= YELLOW_MS) {
        crossingThisRed = requested;   // decide red's length on the way in
        if (requested) {
          noInterrupts();
          crossRequested = false;      // this request is now being served
          interrupts();
        }
        enterState(RED);
      }
      break;

    case RED:
      if (crossingThisRed && requested) {
        noInterrupts();
        crossRequested = false;        // already crossing: nothing more to do
        interrupts();
      }
      if (elapsed >= (crossingThisRed ? CROSS_RED_MS : RED_MS)) {
        crossingThisRed = false;
        enterState(GREEN);
      }
      break;
  }
}
