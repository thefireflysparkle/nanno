// ICY 03: buzzer test
// One 2 kHz beep (200 ms) every second, to check the buzzer wiring on D3.

void setup() { pinMode(3, OUTPUT); }  // buzzer, through the 100 ohm resistor

void loop() { tone(3, 2000, 200); delay(1000); }  // tone(pin, frequency in Hz, length in ms)
