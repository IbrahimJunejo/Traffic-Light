# TrafficLight — Wiring / Connection Table

## Works for both Arduino Uno and Arduino Nano (same pin numbers)

| LED | Arduino Pin |
|---|---|
| Road A Red + 220Ω | Pin 2 |
| Road A Yellow + 220Ω | Pin 3 |
| Road A Green + 220Ω | Pin 4 |
| Road B Red + 220Ω | Pin 5 |
| Road B Yellow + 220Ω | Pin 6 |
| Road B Green + 220Ω | Pin 7 |
| All LED negative legs | GND |

## ⚠️ Important Notes

1. Always use 220Ω resistors with every LED
2. Connect all LED negative legs to GND
3. For Arduino Nano — select correct board in Arduino IDE
4. If Nano upload fails: Tools > Processor > ATmega328P (Old Bootloader)
