#ifndef ULTRASONIC_H
#define ULTRASONIC_H

#include <Arduino.h>
#include <config.h>

class UltraSonic {
public:
  void begin();
  float getDistance();
  void triggerSensor();
  bool scanAhead(float obstacleThreshold, const String &msg);
};

#endif