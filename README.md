# Seven Segment Display Interfacing with Arduino in Proteus

Lab work for the **Internet of Things (IOT)** course (CSE0612405), Department of CSE, Uttara University.

An Arduino Uno drives a common cathode seven segment display in Proteus. The program shows the digits 0 to 9, changing every 500 ms (half a second), and then starts again from 0.

![Circuit in Proteus](screenshots/circuit.jpg)

## Project structure

```
.
├── arduino/
│   └── SevenSegment_Counter/
│       └── SevenSegment_Counter.ino
├── proteus/
│   ├── SevenSegmentCounter.pdsprj
│   └── SevenSegment_Counter.hex
├── report/
│   └── SevenSegment_Arduino_Proteus_Report.pdf
└── screenshots/
```

## Components

| Component | Proteus part | Qty |
|---|---|---|
| Arduino Uno | ARDUINO UNO | 1 |
| Seven segment display (common cathode) | 7SEG-COM-CATHODE | 1 |
| Resistor 220 ohm | MINRES220R | 7 |
| Ground terminal | GROUND | 1 |

## Circuit connection

| Arduino pin | Resistor | Segment |
|---|---|---|
| D2 | R1 | a |
| D3 | R2 | b |
| D4 | R3 | c |
| D5 | R4 | d |
| D6 | R5 | e |
| D7 | R6 | f |
| D8 | R7 | g |
| GND | - | Common cathode |

## How to run

1. Install the Arduino library for Proteus by copying `ArduinoTEP.IDX` and `ArduinoTEP.LIB` into
   `C:\ProgramData\Labcenter Electronics\Proteus 8 Professional\DATA\LIBRARY`, then restart Proteus.
2. Open `proteus/SevenSegmentCounter.pdsprj` in Proteus 8.
3. Press Play. The display counts from 0 to 9 and repeats.

The project loads `SevenSegment_Counter.hex` from its own folder, so keep both files together.

## Building the hex file

Open `arduino/SevenSegment_Counter/SevenSegment_Counter.ino` in Arduino IDE, select **Arduino Uno** as the board, then use **Sketch > Export Compiled Binary**. No port is needed.

Using Arduino CLI:

```
arduino-cli compile -b arduino:avr:uno --output-dir build arduino/SevenSegment_Counter
```

## Output

![Digits 0 to 9](screenshots/digits_0_to_9.jpg)

## Tools

- Proteus 8.13 Professional
- Arduino IDE 2.3.11 / Arduino CLI (arduino:avr 1.8.8)

## Author

MD TOUFIK HASAN (2233081150), CSE, Batch 60, Section B
