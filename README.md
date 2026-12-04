# Arduino-Based Non-Blocking Timer System

## 1. Project Overview

This project demonstrates non-blocking programming using Arduino Uno and the `millis()` function. It performs multiple tasks at different time intervals without using the `delay()` function.

The system uses an LDR sensor to monitor surrounding light intensity and automatically controls LED brightness.

## 2. Objectives

- Implement non-blocking code using Arduino.
- Avoid using `delay()` in the main loop.
- Use timer-based programming with `millis()`.
- Execute two tasks at different time intervals.
- Improve system responsiveness.

## 3. Components Required

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| LDR Sensor Module | 1 |
| Red LED | 1 |
| 220Ω Resistor | 1 |
| Jumper Wires | As required |

## 4. Circuit Connections

| Component | Arduino Pin |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| LED Anode | D9 |
| LED Cathode | GND through resistor |

## 5. Timer Implementation

The project uses the `millis()` function to perform two independent tasks.

| Task | Time Interval |
|---|---:|
| Read LDR sensor and update LED | 250 milliseconds |
| Display values in Serial Monitor | 1000 milliseconds |

## 6. Working Principle

1. Arduino reads the light intensity using the LDR sensor.
2. The sensor reading is converted into LED brightness.
3. The LED brightness is updated every 250 milliseconds.
4. Sensor readings and LED brightness are displayed every 1000 milliseconds.

## 7. Why Non-Blocking Code?

The `delay()` function stops the execution of the program temporarily.

The `millis()` function checks elapsed time without stopping the main loop. This allows multiple tasks to execute independently.

Arduino Uno uses its internal Timer0 hardware timer to maintain the `millis()` count.

## 8. Expected Output

- LDR sensor values update every 250 milliseconds.
- Serial Monitor displays information every 1000 milliseconds.
- LED brightness changes according to the light intensity.
- Both tasks operate without blocking the main loop.

## 9. Conclusion

This project demonstrates the importance of non-blocking timer programming in Arduino. By using `millis()`, multiple operations can run at different time intervals without using `delay()`.

## 10. Technologies Used

- Arduino Uno
- Embedded C++
- Wokwi Simulator
- millis() Timer Function

# Arduino-Based Non-Blocking Timer System

## 1. Project Overview

This project demonstrates non-blocking programming using Arduino Uno and the `millis()` function. It performs multiple tasks at different time intervals without using the `delay()` function.

The system uses an LDR sensor to monitor surrounding light intensity and automatically controls LED brightness.

## 2. Objectives

- Implement non-blocking code using Arduino.
- Avoid using `delay()` in the main loop.
- Use timer-based programming with `millis()`.
- Execute two tasks at different time intervals.
- Improve system responsiveness.

## 3. Components Required

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| LDR Sensor Module | 1 |
| Red LED | 1 |
| 220Ω Resistor | 1 |
| Jumper Wires | As required |

## 4. Circuit Connections

| Component | Arduino Pin |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| LED Anode | D9 |
| LED Cathode | GND through resistor |

## 5. Timer Implementation

The project uses the `millis()` function to perform two independent tasks.

| Task | Time Interval |
|---|---:|
| Read LDR sensor and update LED | 250 milliseconds |
| Display values in Serial Monitor | 1000 milliseconds |

## 6. Working Principle

1. Arduino reads the light intensity using the LDR sensor.
2. The sensor reading is converted into LED brightness.
3. The LED brightness is updated every 250 milliseconds.
4. Sensor readings and LED brightness are displayed every 1000 milliseconds.

## 7. Why Non-Blocking Code?

The `delay()` function stops the execution of the program temporarily.

The `millis()` function checks elapsed time without stopping the main loop. This allows multiple tasks to execute independently.

Arduino Uno uses its internal Timer0 hardware timer to maintain the `millis()` count.

## 8. Expected Output

- LDR sensor values update every 250 milliseconds.
- Serial Monitor displays information every 1000 milliseconds.
- LED brightness changes according to the light intensity.
- Both tasks operate without blocking the main loop.

## 9. Conclusion

This project demonstrates the importance of non-blocking timer programming in Arduino. By using `millis()`, multiple operations can run at different time intervals without using `delay()`.

## 10. Technologies Used

- Arduino Uno
- Embedded C++
- Wokwi Simulator
- millis() Timer Function

# 1.-Arduino-Based-Non-Blocking-Timer-System
An Arduino-based non-blocking timer system using the millis() function to execute multiple tasks at different time intervals without using delay(). This project demonstrates efficient timer-based programming through LDR sensor monitoring and automatic LED brightness control. It improves responsiveness and allows independent task execution.
