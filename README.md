# Arduino Digital IC Trainer Kit 🛠️

A portable, cost-effective Digital IC Trainer Kit powered by an Arduino microcontroller. This project replicates the functionality of standard, bulky university lab equipment, allowing students and hobbyists to test digital logic circuits, verify truth tables, and generate clock pulses easily.

## 📖 Overview
I originally developed this project to test my end-semester engineering project. Traditional digital IC trainer kits are expensive and bound to the laboratory. This Arduino-based alternative provides the same essential diagnostic tools in a compact footprint, making it perfect for at-home testing and prototyping.

## ✨ Features
* **Logic State Indication:** Read and display HIGH/LOW states of digital IC outputs.
* **Logic Input Generation:** Provide simulated HIGH/LOW inputs to test gates.
* **Clock Pulse Generation:** Selectable frequency clock outputs for sequential logic testing (Flip-Flops, Counters, etc.).
* **Cost-Effective & Portable:** Replaces hundreds of dollars of lab equipment with a single microcontroller setup.
* **Plug-and-Play:** Easily test standard 74XX and 40XX series logic chips.

## 🧰 Hardware Required
* Arduino Uno / Nano / Mega (Specify the board you used)
* Breadboard
* Jumper Wires
* LEDs and 330Ω Resistors (for status indication)
* Pushbuttons / DIP Switches
* Standard Digital ICs for testing (e.g., 7404, 7408, 7432)

## 🔌 Pin Mapping & Schematic

| Arduino Pin | Function       | Connected To       |
| :---        | :---           | :---               |
| `Pin 2`     | Logic Input 1  | IC Pin X           |
| `Pin 3`     | Logic Input 2  | IC Pin Y           |
| `Pin 4`     | Output Reader  | IC Pin Z           |
| `Pin 5`     | Clock Output   | Circuit Clock Line |

*(Note: Add a link to your circuit diagram or Fritzing sketch here: [Link to Schematic])*

## 🚀 Installation & Usage
1. Clone this repository to your local machine.
   ```bash
   git clone [https://github.com/yourusername/arduino-ic-trainer.git](https://github.com/yourusername/arduino-ic-trainer.git)
