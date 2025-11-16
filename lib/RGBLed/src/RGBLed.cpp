#include "RGBLed.h"

CRGB leds[NUM_LEDS];

void RGBLed::begin() {
    FastLED.addLeds<NEOPIXEL, PIN_RBGLED>(leds, NUM_LEDS);
    FastLED.setBrightness(100);
}

void RGBLed::showRed() {
    leds[0] = CRGB::Red;
    FastLED.show();
}

void RGBLed::showGreen() {
    leds[0] = CRGB::Green;
    FastLED.show();
}

void RGBLed::showBlue() {
    leds[0] = CRGB::Blue;
    FastLED.show();
}

void RGBLed::showWhite() {
    leds[0] = CRGB::White;
    FastLED.show();
}
