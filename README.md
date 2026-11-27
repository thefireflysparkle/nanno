# NANNO

A small desk pet I am building on an Arduino Nano clone. It has an OLED face that blinks, looks happy and chirps when I touch it.

## Problem

I wanted a small physical companion on my desk that reacts to me. I wanted to build it from scratch so I understand every wire and every line of code, and I wanted to keep the whole thing under Rs 5000.

## Solution

NANNO is an Arduino Nano driving a 1.3" OLED face. The face blinks on its own, turns happy and chirps when I touch the pad. Motion and a clock come next.

## Features (version 1, working)

- Round open eyes on the OLED, blinking every 3 seconds
- Touch pad: the eyes change to happy triangle shapes while I am touching it
- Two-note chirp (1.8 kHz then 2.6 kHz) through a passive buzzer, once per touch. I use edge detection (a `wasTouched` flag) so it does not chirp on every loop
- The 3 second blink wait checks the touch pad every 100 ms, so NANNO still reacts during the wait
- The OLED is drawn in U8g2 page mode so it fits in the Nano's 2 KB of RAM
- Contrast set low (40) to reduce OLED burn-in

## Components

- Arduino Nano V3 clone (ATmega328P, CH340 USB chip)
- 1.3" OLED, 128x64, SH1106 driver, I2C
- TTP223 capacitive touch module
- Passive buzzer with a 100 ohm resistor in series
- DS3231 RTC and MPU6050 motion sensor (on hand, not wired yet)
- Half-size breadboard and jumper wires

Total spent so far: about Rs 3260. Full list with sellers and notes: [docs/components.md](docs/components.md)

## Wiring

![NANNO wiring diagram](hardware/wiring-diagram.svg)

Pin by pin details and breadboard hole positions: [docs/wiring.md](docs/wiring.md)

## How to run

1. Install Arduino IDE 2.x (I use it on Windows).
2. Install the library **U8g2 by oliver** from the Library Manager.
3. Open a sketch from the `sketches/` folder. Each `.ino` file sits in a folder with the same name, otherwise the IDE will not open it.
4. Set the board options:
   - Board: **Arduino Nano**
   - Processor: **ATmega328P** (not "Old Bootloader", that gave me "not in sync" errors)
   - Port: the CH340 COM port. Mine shows up as COM5 or COM6 and changes when I replug the board. I have to reselect it in every new sketch window.
5. Upload.

The OLED constructor I use for the SH1106 is:

```cpp
U8G2_SH1106_128X64_NONAME_1_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE);
```

The `_1_` means page mode, which keeps RAM use low. `U8G2_R0` ends in a zero, not the letter O.

## Sketch versions

| Sketch | What it does |
| --- | --- |
| [01_eyes_blink](sketches/01_eyes_blink/01_eyes_blink.ino) | Eyes only. Open for 3 seconds, blink for 150 ms, repeat. |
| [02_touch_happy_eyes](sketches/02_touch_happy_eyes/02_touch_happy_eyes.ino) | Adds the touch pad. Happy eyes while touched. |
| [03_buzzer_test](sketches/03_buzzer_test/03_buzzer_test.ino) | Buzzer alone, one 2 kHz beep every second, to check the wiring. |
| [04_touch_chirp](sketches/04_touch_chirp/04_touch_chirp.ino) | Current main version. Eyes, touch and a chirp once per touch. |

## What I learned

- A breadboard row only connects holes a to e (or f to j). The centre groove splits them. Putting both buzzer legs in the same row shorts it.
- When there are many compile errors, fix the first one first. One typo (`U8G2_RO` instead of `U8G2_R0`) caused a whole list.
- Always read the upload output. Once the touch pad LED lit up but the eyes did not change, and I thought my soldering was bad. The upload had actually failed with "cannot open COM5".
- The Nano only has 2 KB of RAM, so a full screen buffer for a 128x64 OLED is a lot. Page mode draws the screen in strips instead.
- Edge detection: checking "is it touched now and was it not touched before" lets me run something once per touch instead of on every loop.
- A long `delay()` makes the board ignore everything. Splitting the 3 second wait into 30 steps of 100 ms lets me check the touch pad in between.
- When there are not enough GND pins, one breadboard row can work as a shared ground strip.
- Passive buzzers can come with a protective sticker on top. Mine was quiet until I peeled it off.

All the errors I hit and how I fixed them are in [docs/build-log.md](docs/build-log.md).

## Roadmap

Next up: the MPU6050 for dizzy eyes when NANNO is picked up or shaken, and the DS3231 for a clock and a night sleep mode. After that, pet needs, a perfboard and a 3D printed case. Full list: [docs/roadmap.md](docs/roadmap.md)

## Media

Photos and a short reel will go in [media/](media/).

## License

MIT. See [LICENSE](LICENSE).
