# Roadmap

What I want to add to ICY next, roughly in order.

## Motion (MPU6050)
- [ ] Solder the headers onto the module
- [ ] Wire it to Nano A4 (SDA) and A5 (SCL), shared with the OLED
- [ ] Dizzy eyes when ICY is picked up or shaken

## Clock (DS3231)
- [ ] Buy an LIR2032 coin cell
- [ ] Wire it to Nano A4 and A5
- [ ] Show the time on the screen
- [ ] Sleep at night using `u8g2.setPowerSave(1)` to protect the OLED from burn-in

## Pet needs
- [ ] Hunger and attention values that change over time
- [ ] Touch and time of day drive the moods

## Hardware
- [ ] Move from the breadboard to a perfboard (zero PCB)
- [ ] Black and pink 3D printed case, measured from the final board

## Optional
- [ ] Wokwi simulation. Wokwi does not have the SH1106, so I would use the SSD1306 constructor there.
