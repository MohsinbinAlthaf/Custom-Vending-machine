# Autonomous Vending Machine

A vending machine built from scratch — custom PCB, Arduino firmware, and a 
dedicated UI screen. This repo has everything from the KiCad design files to 
the embedded code running on the hardware.

## Project Structure

- **/Hardware** — KiCad schematics, PCB layout, and 3D renders
- **/Firmware** — Arduino Nano code handling motor control and dispensing logic
- **/Software** — [Screen & UI documentation](./Software/README.md)
- **/Media** — Photos and demo videos

## What's inside

The PCB was designed in KiCad to handle power distribution and sensor wiring
cleanly. Dispensing is handled by logic-controlled motors, and there's a small
screen for user interaction and feedback. Components were chosen to keep the
build cost reasonable without cutting corners on reliability.

| Part | Tool / Tech |
|---|---|
| Microcontroller | Arduino Nano | Raspberry Pi
| PCB Design | KiCad |
| Enclosure | Fusion 360 + custom fabrication |
| UI | See `/Software` |
