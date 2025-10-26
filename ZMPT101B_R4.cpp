#include "ZMPT101B_R4.h"
#include <Arduino.h>
#include <math.h>

ZMPT101B::ZMPT101B(uint8_t pin, float freq) {
  _pin = pin;
  _freq = freq;
  _sensitivity = 1.0f;
}

void ZMPT101B::setSensitivity(float sens) {
  _sensitivity = sens;
}

float ZMPT101B::getRmsVoltage(uint16_t samples) {
  float sumSquares = 0;
  
  for (uint16_t i = 0; i < samples; i++) {
    int16_t val = analogRead(_pin) - 512; // Centrado en 0
    sumSquares += (val * val);
    delayMicroseconds((1000000 / _freq) / samples);
  }

  float rms = sqrt(sumSquares / samples) * (5.0 / 1023.0) * _sensitivity;
  return rms;
}
