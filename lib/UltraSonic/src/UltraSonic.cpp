#include "UltraSonic.h"

long duration;
float distance;

void UltraSonic::begin() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
}

void UltraSonic::triggerSensor(){
  // Send a 10 µs pulse to trigger the sensor
    digitalWrite(TRIG_PIN, LOW);
    delayMicroseconds(2);
    digitalWrite(TRIG_PIN, HIGH);
    delayMicroseconds(10);
    digitalWrite(TRIG_PIN, LOW);
}

float UltraSonic::getDistance(){


    // Measure the time for echo to return
    duration = pulseIn(ECHO_PIN, HIGH);

    if (duration == 0) {
        return 9999;   // No echo = no obstacle
    } else {
        // Convert time to distance (speed of sound: 343 m/s)
        distance = duration * 0.034 / 2;  // in cm
    }

    return distance;
}

bool UltraSonic::scanAhead(float obstacleThreshold, const String &msg) {

    triggerSensor();

    float obstacle_distance = getDistance();
    Serial.print("Distance ");
    Serial.print(msg);
    Serial.println(obstacle_distance, 2);   // 2 decimal places

   return obstacle_distance < obstacleThreshold;
      
}
