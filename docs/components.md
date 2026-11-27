# Components

Everything I have used or bought for ICY so far.

| Part | Details | Status |
| --- | --- | --- |
| Arduino Nano V3 clone (Robocraze) | ATmega328P, CH340 USB chip, mini-USB | In use |
| 1.3" OLED (Tishvi) | 128x64, SH1106 driver, I2C, pins VCC GND SCL SDA | In use |
| TTP223 capacitive touch module (Electronic Spices) | Output goes HIGH when touched, has an onboard LED | In use |
| Passive buzzer | Needs a tone from the Nano, it does not beep on its own | In use |
| 100 ohm resistor | In series with the buzzer | In use |
| DS3231 RTC module (Robocraze) | Real time clock, I2C | On the breadboard, not wired yet |
| MPU6050 motion sensor | Accelerometer and gyro, I2C | Not wired yet, headers need soldering |
| LIR2032 coin cell | Rechargeable, for the RTC | To buy |
| Half-size breadboard (Aptek Deals) | | In use |
| Jumper wires | Male-male, male-female, female-female | In use |
| Soldering kit | Iron, leaded solder, flux | In use |
| Perfboard (zero PCB) | For the permanent version | Later |
| 3D printed case | Black and pink | Later |

Total spent so far: about Rs 3260.

## Notes

- **Nano clone and CH340:** the clone uses a CH340 USB chip instead of the original FTDI one. Windows showed it as a COM port in Device Manager once I looked for it there.
- **OLED driver:** this 1.3" screen uses the SH1106 driver, not the SSD1306 that most 0.96" screens use. The wrong driver gives a shifted or garbled picture, so the U8g2 constructor has to say SH1106.
- **RTC battery:** the DS3231 board charges its coin cell. A normal CR2032 is not rechargeable, so I need an LIR2032. The other option is removing the charging diode on the board, which I have not done.
