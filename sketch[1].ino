/*
  Project: Arduino LDR Automatic Night Light
  Board:   Arduino Uno

  Non-blocking timing:
    - Read the LDR sensor every 250 ms.
    - Print the latest readings every 1000 ms.

  No delay() is used. millis() provides elapsed-time tracking.
*/

const byte LDR_PIN = A0;
const byte LED_PIN = 9;

const unsigned long SENSOR_INTERVAL_MS = 250;
const unsigned long SERIAL_INTERVAL_MS = 1000;

unsigned long lastSensorReadMs = 0;
unsigned long lastSerialPrintMs = 0;

int ldrValue = 0;
int ledBrightness = 0;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  const unsigned long now = millis();

  // Task 1: Read the LDR and update LED brightness every 250 ms.
  if (now - lastSensorReadMs >= SENSOR_INTERVAL_MS) {
    lastSensorReadMs = now;

    ldrValue = analogRead(LDR_PIN);

    // This mapping makes the LED brighter when the LDR reading is lower.
    ledBrightness = map(ldrValue, 0, 1023, 255, 0);
    ledBrightness = constrain(ledBrightness, 0, 255);

    analogWrite(LED_PIN, ledBrightness);
  }

  // Task 2: Print the latest values every 1000 ms.
  if (now - lastSerialPrintMs >= SERIAL_INTERVAL_MS) {
    lastSerialPrintMs = now;

    Serial.print("LDR Value: ");
    Serial.print(ldrValue);
    Serial.print(" | LED Brightness: ");
    Serial.println(ledBrightness);
  }
}
