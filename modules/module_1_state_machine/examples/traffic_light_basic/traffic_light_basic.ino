/*
  traffic_light_basic.ino
  Module 1, step 3: one traffic light (red, yellow, green LEDs) run as a
  state machine. No interrupts and no button yet.

  The light moves GREEN -> YELLOW -> RED -> GREEN on timers. Instead of
  delay(), the loop checks how long the current state has lasted with
  millis(), so the board stays free to do other work. Step 4 relies on
  that to react to the crossing button.

  Wiring (Arduino Uno or similar):
    pin 9  -> resistor -> red LED    -> GND
    pin 10 -> resistor -> yellow LED -> GND
    pin 11 -> resistor -> green LED  -> GND
*/

const uint8_t PIN_RED    = 9;
const uint8_t PIN_YELLOW = 10;
const uint8_t PIN_GREEN  = 11;

// How long each state lasts, in milliseconds.
const unsigned long GREEN_MS  = 8000;
const unsigned long YELLOW_MS = 2000;
const unsigned long RED_MS    = 6000;

enum State { GREEN, YELLOW, RED };

State state = GREEN;
unsigned long stateStart = 0;  // millis() when the current state began

// Turn on exactly one LED to match the state.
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

// Every transition goes through here, so the LEDs, the timer, and the
// serial log always agree.
void enterState(State next) {
  state = next;
  stateStart = millis();
  showState(state);
  Serial.print(stateStart);
  Serial.print(" ms: ");
  Serial.println(stateName(state));
}

void setup() {
  pinMode(PIN_RED, OUTPUT);
  pinMode(PIN_YELLOW, OUTPUT);
  pinMode(PIN_GREEN, OUTPUT);
  Serial.begin(9600);
  enterState(GREEN);
}

void loop() {
  unsigned long elapsed = millis() - stateStart;

  switch (state) {
    case GREEN:
      if (elapsed >= GREEN_MS) enterState(YELLOW);
      break;
    case YELLOW:
      if (elapsed >= YELLOW_MS) enterState(RED);
      break;
    case RED:
      if (elapsed >= RED_MS) enterState(GREEN);
      break;
  }
}
