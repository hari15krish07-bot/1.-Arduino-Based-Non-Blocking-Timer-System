# Arduino LDR Automatic Night Light

A simple Arduino Uno project that reads ambient light using an LDR (photoresistor) sensor and adjusts an LED's brightness. The program uses **non-blocking timing** with `millis()` so that sensor sampling and Serial Monitor output happen at different rates without using `delay()`.

## Project requirements

- No `delay()` in the main `loop()`.
- Use a timer-based, non-blocking approach.
- Run two tasks at different intervals.

## Components

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| Photoresistor (LDR) sensor module | 1 |
| Red LED | 1 |
| 220 Ω resistor | 1 |
| Jumper wires | As required |

## Connections

| Component pin | Arduino connection |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| LED anode (+) | D9 |
| LED cathode (−) | GND through the 220 Ω resistor |

## Timing tasks

| Task | Interval |
|---|---:|
| Read the LDR and update LED brightness | 250 ms |
| Print the latest readings to Serial Monitor | 1000 ms |

## How the non-blocking timing works

The Arduino `millis()` function returns the number of milliseconds elapsed since the board started. The loop checks the elapsed time for each task independently:

```cpp
if (now - lastTaskTime >= taskInterval) {
  lastTaskTime = now;
  // Run the task
}
```

This lets the loop continue checking other tasks instead of pausing. On the Arduino Uno, `millis()` is maintained using the Timer0 hardware timer and its interrupt.

The elapsed-time subtraction pattern also handles the `millis()` counter rollover safely when used with unsigned time variables.

## Expected behaviour

1. The LDR value is sampled every 250 ms.
2. The LED brightness is updated from the sensor reading.
3. The latest LDR value and LED brightness are printed every 1000 ms.
4. The main loop contains no `delay()` call.

## Run in Wokwi

1. Create or open an Arduino Uno project in [Wokwi](https://wokwi.com/).
2. Copy `sketch.ino` into the code editor.
3. Replace the contents of `diagram.json` with the circuit configuration in this repository.
4. Start the simulation and open the Serial Monitor.
5. Change the photoresistor's light level and observe the sensor reading and LED response.

## Files

- `sketch.ino` — Arduino source code.
- `diagram.json` — Wokwi circuit layout and wiring.

## Conclusion

This project demonstrates how `millis()`-based non-blocking timing can keep an Arduino responsive while running multiple tasks at different rates.
