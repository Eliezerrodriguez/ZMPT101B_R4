#include <ZMPT101B_R4.h>

#define ACTUAL_VOLTAGE 127.5f
#define START_VALUE 0.0f
#define STOP_VALUE 1000.0f
#define STEP_VALUE 0.25f
#define TOLERANCE 1.0f

#define MAX_TOLERANCE_VOLTAGE (ACTUAL_VOLTAGE + TOLERANCE)
#define MIN_TOLERANCE_VOLTAGE (ACTUAL_VOLTAGE - TOLERANCE)

ZMPT101B voltageSensor(A0, 60.0);

void setup() {
  Serial.begin(115200);
  Serial.print("The Actual Voltage: ");
  Serial.println(ACTUAL_VOLTAGE);

  float sens = START_VALUE;
  voltageSensor.setSensitivity(sens);
  float voltageNow = voltageSensor.getRmsVoltage();

  Serial.println("Start calculate");

  while (voltageNow > MAX_TOLERANCE_VOLTAGE || voltageNow < MIN_TOLERANCE_VOLTAGE) {
    if (sens < STOP_VALUE) {
      sens += STEP_VALUE;
      voltageSensor.setSensitivity(sens);
      voltageNow = voltageSensor.getRmsVoltage();
      Serial.print(sens);
      Serial.print(" => ");
      Serial.println(voltageNow);
    } else {
      Serial.println("Cannot determine sensitivity.");
      return;
    }
  }

  Serial.print("Closest voltage within tolerance: ");
  Serial.println(voltageNow);
  Serial.print("Sensitivity Value: ");
  Serial.println(sens, 10);
}

void loop() {}
