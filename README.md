# Autonomous Vending Machine

A vending machine built from scratch — custom PCB, Arduino firmware, and a 
dedicated UI screen. This repo has everything from the KiCad design files to 
the embedded code running on the hardware.

## Project Structure

- **[Hardware Pcb](Hardware%20Pcb/)** - KiCad schematics, PCB layout, and 3D renders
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

## Open Source Licensing

The original PCB designs, schematics and KiCad files in [Hardware Pcb](Hardware%20Pcb/) are licensed under the [CERN Open Hardware Licence Version 2 - Permissive (CERN-OHL-P-2.0)](Hardware%20Pcb/LICENSE.txt).

The original Arduino firmware in [Firmware](Firmware/) is licensed under the [GNU General Public License v3.0 only (GPL-3.0-only)](Firmware/LICENSE.txt).

Third-party libraries and components remain subject to their respective licences. The licences above apply only to the specified hardware and firmware directories; they do not grant a licence for Software or Media.

## Reproduction notes

The KiCad project, PCB layout and schematic are in [Hardware Pcb](Hardware%20Pcb/). The Arduino sketch in [Firmware](Firmware/) uses the AccelStepper library.

Further documentation could include a bill of materials, wiring and assembly instructions, board configuration, and known issues.
