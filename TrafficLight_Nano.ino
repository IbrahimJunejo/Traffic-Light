/*
  TrafficLight - 2 Way Traffic Light System
  ==========================================
  Project: TrafficLight
  Board: Arduino Nano
  Description: Simulates a real 2-way traffic light system.
               Two sets of RGB LEDs alternate like a real road intersection.

  Components:
  - Arduino Nano
  - Red LED x2
  - Yellow LED x2
  - Green LED x2
  - 220 ohm Resistors x6

  Connections (same as Uno):
  - Road A Red    → Pin 2
  - Road A Yellow → Pin 3
  - Road A Green  → Pin 4
  - Road B Red    → Pin 5
  - Road B Yellow → Pin 6
  - Road B Green  → Pin 7

  Note: Arduino Nano uses same pin numbers as Uno.
        Only difference is the board size and USB connector (Mini-USB).
        Select "Arduino Nano" in Tools > Board in Arduino IDE.
        If upload fails select: Tools > Processor > ATmega328P (Old Bootloader)

  Author: TrafficLight Project
  License: Open Source - Free for educational use
*/

#define RED_A 2
#define YELLOW_A 3
#define GREEN_A 4
#define RED_B 5
#define YELLOW_B 6
#define GREEN_B 7

void setup() {
  pinMode(RED_A, OUTPUT);
  pinMode(YELLOW_A, OUTPUT);
  pinMode(GREEN_A, OUTPUT);
  pinMode(RED_B, OUTPUT);
  pinMode(YELLOW_B, OUTPUT);
  pinMode(GREEN_B, OUTPUT);
}

void allOff() {
  digitalWrite(RED_A, LOW);
  digitalWrite(YELLOW_A, LOW);
  digitalWrite(GREEN_A, LOW);
  digitalWrite(RED_B, LOW);
  digitalWrite(YELLOW_B, LOW);
  digitalWrite(GREEN_B, LOW);
}

void loop() {
  // Road A Green — Road B Red
  allOff();
  digitalWrite(GREEN_A, HIGH);
  digitalWrite(RED_B, HIGH);
  delay(3000);

  // Road A Yellow — Road B Red
  allOff();
  digitalWrite(YELLOW_A, HIGH);
  digitalWrite(RED_B, HIGH);
  delay(1000);

  // Road A Red — Road B Green
  allOff();
  digitalWrite(RED_A, HIGH);
  digitalWrite(GREEN_B, HIGH);
  delay(3000);

  // Road A Red — Road B Yellow
  allOff();
  digitalWrite(RED_A, HIGH);
  digitalWrite(YELLOW_B, HIGH);
  delay(1000);

  // Road A Red+Yellow — Road B Red
  allOff();
  digitalWrite(RED_A, HIGH);
  digitalWrite(YELLOW_A, HIGH);
  digitalWrite(RED_B, HIGH);
  delay(1000);
}
