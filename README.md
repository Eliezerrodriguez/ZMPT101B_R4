# ZMPT101B_R4

Librería para el sensor de voltaje **ZMPT101B** compatible con **Arduino Uno R4 WiFi**.  

Permite:
- Calibrar la sensibilidad del sensor.
- Leer el voltaje RMS digitalmente.

---

## Ejemplo de calibración

```cpp
#include <ZMPT101B_R4.h>
ZMPT101B voltageSensor(A0, 60.0);

void setup() {
  Serial.begin(115200);
  // Ver ejemplo completo en examples/Calibrate
}

void loop() {}
