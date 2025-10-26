#ifndef ZMPT101B_R4_H
#define ZMPT101B_R4_H

#include <Arduino.h>

class ZMPT101B {
  public:
    ZMPT101B(uint8_t pin, float freq);

    void setSensitivity(float sens);
    float getRmsVoltage(uint16_t samples = 500);

  private:
    uint8_t _pin;
    float _freq;
    float _sensitivity;
};

#endif
