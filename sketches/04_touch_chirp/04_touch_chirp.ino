// ICY 04: touch chirp (current main version)
// Eyes blink every 3 seconds. Touching the pad shows happy eyes
// and plays a two-note chirp once per touch.

#include <U8g2lib.h>
#include <Wire.h>

// SH1106 1.3" OLED, hardware I2C (A4 = SDA, A5 = SCL), page mode (fits in 2 KB RAM).
U8G2_SH1106_128X64_NONAME_1_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE);

const int TOUCH_PIN = 2;   // TTP223 I/O, goes HIGH when touched
const int BUZZER_PIN = 3;  // passive buzzer, through the 100 ohm resistor
bool wasTouched = false;   // was the pad touched on the last loop? (edge detection)

void drawEyes(int mood) {   // 0 open, 1 blink, 2 happy
  u8g2.firstPage();
  do {
    if (mood == 0) { u8g2.drawRBox(24, 16, 28, 32, 8); u8g2.drawRBox(76, 16, 28, 32, 8); }              // round eyes
    else if (mood == 1) { u8g2.drawBox(24, 30, 28, 4); u8g2.drawBox(76, 30, 28, 4); }                  // closed
    else { u8g2.drawTriangle(24, 40, 38, 24, 52, 40); u8g2.drawTriangle(76, 40, 90, 24, 104, 40); }   // happy ^ ^
  } while (u8g2.nextPage());
}

// Two short notes: 1.8 kHz, then 2.6 kHz.
void chirp() { tone(BUZZER_PIN, 1800, 60); delay(80); tone(BUZZER_PIN, 2600, 80); }

void setup() {
  pinMode(TOUCH_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  u8g2.begin();
  u8g2.setContrast(40);  // low contrast to reduce burn-in
}

void loop() {
  if (digitalRead(TOUCH_PIN) == HIGH) {
    if (!wasTouched) chirp();  // only chirp on the first loop of a new touch
    wasTouched = true;
    drawEyes(2);
    delay(100);
    return;
  }
  wasTouched = false;  // finger lifted, so the next touch chirps again

  drawEyes(0);

  // Wait 3 seconds in 100 ms steps, so a touch is noticed during the wait.
  for (int i = 0; i < 30; i++) {
    if (digitalRead(TOUCH_PIN) == HIGH) return;
    delay(100);
  }

  // Blink.
  drawEyes(1);
  delay(150);
}
