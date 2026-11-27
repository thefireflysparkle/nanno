# Build log

Things that broke while building ICY, why they broke and how I fixed them.

### 1. `U8g2lib.h: No such file or directory`
- **Why:** the U8g2 library was not installed.
- **Fix:** installed "U8g2 by oliver" from the Library Manager.

### 2. A long list of compile errors
- **Why:** I typed `U8G2_RO` (letter O) instead of `U8G2_R0` (zero). Everything after it failed too.
- **Fix:** corrected the typo. Lesson: read the first compile error first. The rest are often caused by it.

### 3. Port option greyed out
- **Why:** the IDE did not show the Nano's port.
- **Fix:** opened Device Manager, found the CH340 COM port under "Ports (COM & LPT)" and selected it in the IDE.

### 4. `avrdude: stk500_recv(): programmer is not responding` / "not in sync"
- **Why:** the processor was set to "ATmega328P (Old Bootloader)".
- **Fix:** switched it to plain "ATmega328P". Uploads worked after that.

### 5. Nano too wide for the breadboard
- **Why:** with the Nano plugged in across the half-size board, there were no free holes left next to its pins.
- **Fix:** kept the Nano off the board and wired the OLED straight to it with female-female wires.

### 6. GND and SDA swapped on the OLED
- **Why:** I assumed the pin order instead of reading the labels on the board.
- **Fix:** caught it before powering on and swapped the wires. Now I read the printed labels every time.

### 7. `undefined reference to setup` / `undefined reference to loop`
- **Why:** I had only pasted part of the code, so `setup()` and `loop()` were missing.
- **Fix:** opened a new sketch and pasted the full code again.

### 8. Touch pad LED lit up but the eyes did not change
- **Why:** I thought it was a bad solder joint. The upload had actually failed with "cannot open COM5", so the old sketch was still running.
- **Fix:** reselected the port and uploaded again. Lesson: always check the upload output says it finished.

### 9. Buzzer shorted
- **Why:** I first put both buzzer legs in the same breadboard row, which joined them together.
- **Fix:** moved the legs to holes A5 and A8, in different rows.

### 10. Not enough GND pins
- **Why:** the Nano only has two GND pins, and the OLED, touch pad and buzzer all need ground.
- **Fix:** connected the second GND pin to row 8 and used that row as a shared ground strip.

### 11. Buzzer very quiet
- **Why:** the white protective sticker was still on top of the buzzer.
- **Fix:** peeled it off.
