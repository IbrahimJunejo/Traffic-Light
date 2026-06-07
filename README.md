# TrafficLight 🚦
### 2 Way Traffic Light System using Arduino

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue)
![Difficulty](https://img.shields.io/badge/Difficulty-Beginner-green)
![LEDs](https://img.shields.io/badge/LEDs-6-red)

---

## 📌 What is TrafficLight?

TrafficLight is a beginner-friendly Arduino project that simulates a **real 2-way traffic light system**. Two sets of Red, Yellow, and Green LEDs alternate just like a real road intersection — one road gets green while the other stays red, then they swap!

---

## 🚦 How It Works

| Step | Road A | Road B |
|---|---|---|
| 1 | 🟢 Green | 🔴 Red |
| 2 | 🟡 Yellow | 🔴 Red |
| 3 | 🔴🟡 Red + Yellow | 🔴 Red |
| 4 | 🔴 Red | 🟢 Green |
| 5 | 🔴 Red | 🟡 Yellow |
| 6 | Repeat | Repeat |

---

## 🛒 Components Required

| Component | Quantity | Purpose |
|---|---|---|
| Arduino Uno | 1 | Brain of the project |
| Red LED | 2 | Stop signal |
| Yellow LED | 2 | Caution signal |
| Green LED | 2 | Go signal |
| 220Ω Resistor | 6 | Protect LEDs |
| Breadboard | 1 | Connections |
| Jumper Wires | Several | Connections |

---

## 🔌 Wiring / Connection Table

| LED | Arduino Pin |
|---|---|
| Road A Red + 220Ω | Pin 2 |
| Road A Yellow + 220Ω | Pin 3 |
| Road A Green + 220Ω | Pin 4 |
| Road B Red + 220Ω | Pin 5 |
| Road B Yellow + 220Ω | Pin 6 |
| Road B Green + 220Ω | Pin 7 |
| All LED negative legs | GND |

> ⚠️ Always use 220Ω resistors with LEDs to prevent burning them out!

---

## 💻 Code

```cpp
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
```

---

## ⚙️ Timing

| Signal | Duration |
|---|---|
| 🟢 Green | 3 seconds |
| 🟡 Yellow | 1 second |
| 🔴 Red | 3 seconds |
| 🔴🟡 Red + Yellow | 1 second |

---

## 🌍 Real World Uses

- 🎓 **School / College Science Project**
- 🚗 **Traffic simulation demo**
- 🤖 **Part of a smart city Arduino project**
- 💡 **Learn Arduino digital output basics**

---

## 📈 Possible Upgrades

- Add **pedestrian button** to request green light
- Add **countdown timer** with 7 segment display
- Add **buzzer** for pedestrian crossing alert
- Add **4 way intersection** with 4 sets of lights
- Connect to **ESP32** for smart traffic control via phone

---

## 👤 Author

Made with ❤️ using Arduino

---

## 📄 License

This project is open source and free to use for educational purposes.
