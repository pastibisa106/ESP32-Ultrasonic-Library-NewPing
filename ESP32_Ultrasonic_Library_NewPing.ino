#include <NewPing.h>

#define TRIGGER_PIN  26  // Hubungkan Pin TRIG Sensor Ultrasonic pada Pin A0 Arduino
#define ECHO_PIN     25  // Hubungkan Pin TRIG Sensor Ultrasonic pada Pin A1 Arduino
#define MAX_DISTANCE 100 // Setting jarak maksimum yang kita inginkan, biasanya maksimal sensor HC-SR04 adalah 5 Meter

NewPing sonar(TRIGGER_PIN, ECHO_PIN, MAX_DISTANCE);

void setup() {
  Serial.begin(9600);
}

void loop() {
  Serial.print("Jarak: ");
  Serial.print(sonar.ping_cm());
  Serial.println("cm");
  delay(200);
}
