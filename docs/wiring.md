# Wiring

![ICY wiring diagram](../hardware/wiring-diagram.svg)

## How the breadboard works

- Each numbered row has holes a to e on one side and f to j on the other.
- Holes a to e in the same row are joined inside the board. So are f to j.
- The groove in the middle separates the two sides, so a5 and f5 are **not** connected.

In this file, a breadboard hole is written as letter + row number (like **hole B2**). A Nano pin is always written as **Nano D3**, **Nano A4** and so on, so the two do not get mixed up.

The Nano is too wide to fit on my half-size breadboard with free holes on both sides, so it sits next to the board and connects with jumper wires.

## OLED (SH1106, I2C)

Female-female wires, straight from the OLED pins to the Nano pins.

| OLED pin | Nano pin |
| --- | --- |
| VCC | 5V |
| GND | GND |
| SCL | A5 |
| SDA | A4 |

A4 and A5 are the Nano's I2C pins. Check the order printed on the OLED before connecting. I almost swapped GND and SDA.

## Touch pad (TTP223)

I soldered three wires to the pad.

| Wire colour | Pad pin | Goes to |
| --- | --- | --- |
| Brown | VCC | Nano 3V3 |
| Red | I/O | Nano D2 |
| Black | GND | Breadboard hole D8 |

Note: on this pad the **red wire is the signal**, not power. Brown is power.

## Buzzer

The current path is in series: Nano D3, then the resistor, then the buzzer, then ground.

| From | To | What |
| --- | --- | --- |
| Nano D3 | Hole B2 | Male-female jumper |
| Hole D2 | Hole D5 | 100 ohm resistor |
| Hole A5 | | Buzzer long leg (+) |
| Hole A8 | | Buzzer short leg (-) |
| Nano GND (second GND pin) | Hole E8 | Jumper |

So row 2 joins the D3 wire and one end of the resistor. Row 5 joins the other end of the resistor and the buzzer's + leg. Row 8 joins the buzzer's - leg to ground.

## Shared ground (row 8)

The Nano only has two GND pins, and the OLED already uses one. Row 8 works as a ground strip for everything else:

- Hole E8: Nano's second GND pin
- Hole D8: touch pad GND (black wire)
- Hole A8: buzzer short leg

## DS3231 RTC (placed, not wired)

The RTC module sits in column e, rows 10 to 15. Nothing is connected to it yet. When I wire it, it will share the I2C pins (Nano A4 and A5) with the OLED, which is fine because every I2C device has its own address.

## Pin summary

| Nano pin | Used by |
| --- | --- |
| 5V | OLED VCC |
| 3V3 | Touch pad VCC |
| GND (first) | OLED GND |
| GND (second) | Breadboard row 8 (touch pad and buzzer ground) |
| A4 | OLED SDA (later also DS3231 and MPU6050) |
| A5 | OLED SCL (later also DS3231 and MPU6050) |
| D2 | Touch pad I/O |
| D3 | Buzzer, through the 100 ohm resistor |
