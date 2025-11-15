#ifndef CONFIG_H
#define CONFIG_H

// Pin definitions
#define PIN_Motor_PWMA 5
#define PIN_Motor_PWMB 6
#define PIN_Motor_AIN_1 7
#define PIN_Motor_BIN_1 8
#define PIN_Motor_STBY 3
#define PIN_SERVO 10
#define PIN_RBGLED 4

#define PIN_LED 9

// Ultrasound sensor
#define TRIG_PIN 13      // Arduino pin tied to trigger pin on the ultrasonic sensor.
#define ECHO_PIN 12      // Arduino pin tied to echo pin on the ultrasonic sensor.
#define MAX_DISTANCE 200 // Maximum distance we want to ping for (in centimeters). Maximum sensor distance is rated at 400-500cm.

// Default settings
#define DEFAULT_SPEED 150
#define MAX_SPEED 255

#endif
