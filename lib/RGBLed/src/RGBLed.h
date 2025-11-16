#ifndef RGB_LED_H
#define RGB_LED_H

#include <FastLED.h>

#define PIN_RBGLED 4
#define NUM_LEDS 1

class RGBLed {
public:
    void begin();
    void showRed();
    void showGreen();
    void showBlue();
    void showWhite();
};

#endif
