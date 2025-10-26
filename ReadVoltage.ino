#include <ZMPT101B_R4.h>

#define SENSITIVITY 328.50f

ZMPT101B voltageSensor(A0, 60.0);

void setup() {
  Serial.begin(115200);
  voltageSensor.setSensitivity(SENSITIVITY);
}

void loop() {
  float voltage = voltageSensor.getRmsVoltage();
  Serial.println(voltage);
  delay(1000);
}
