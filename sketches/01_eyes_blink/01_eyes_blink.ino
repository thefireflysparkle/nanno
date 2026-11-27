// ICY 01: eyes blink
// Open eyes for 3 seconds, closed for 150 ms, repeat.

#include <U8g2lib.h>
#include <Wire.h>

// SH1106 1.3" OLED over hardware I2C (A4 = SDA, A5 = SCL).
// "_1_" is page mode, so it fits in the Nano's 2 KB of RAM.
// U8G2_R0 ends in a zero, not the letter O.
U8G2_SH1106_128X64_NONAME_1_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE);

// Draw both eyes. open = true for round eyes, false for flat closed lines.
void drawEyes(bool open) {
  u8g2.firstPage();
  do {
    if (open) { u8g2.drawRBox(24, 16, 28, 32, 8); u8g2.drawRBox(76, 16, 28, 32, 8); }  // rounded boxes
    else { u8g2.drawBox(24, 30, 28, 4); u8g2.drawBox(76, 30, 28, 4); }                // thin lines
  } while (u8g2.nextPage());
}

void setup() { u8g2.begin(); u8g2.setContrast(40); }  // low contrast to reduce burn-in

void loop() { drawEyes(true); delay(3000); drawEyes(false); delay(150); }
