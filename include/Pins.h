#pragma once

#include <Arduino.h>

namespace Pins
{
    //=============================
    // TFT ILI9341
    //=============================

    constexpr uint8_t TFT_MOSI = 23;
    constexpr uint8_t TFT_MISO = 19;
    constexpr uint8_t TFT_SCLK = 18;

    constexpr uint8_t TFT_CS   = 15;
    constexpr uint8_t TFT_DC   = 2;
    constexpr uint8_t TFT_RST  = 4;

    //=============================
    // Touch XPT2046
    //=============================

    constexpr uint8_t TOUCH_CS  = 21;
    constexpr uint8_t TOUCH_IRQ = 22;

    //=============================
    // SD
    //=============================

    constexpr uint8_t SD_CS = 5;

    //=============================
    // Backlight PWM
    //=============================

    constexpr uint8_t TFT_LED = 32;

    //=============================
    // Sensors
    //=============================

    constexpr uint8_t DS18B20 = 27;

    constexpr uint8_t PH = 34;

    constexpr uint8_t EC = 35;

    constexpr uint8_t DO_SENSOR = 39;

    constexpr uint8_t BATTERY = 36;

    constexpr uint8_t WAKEUP = 33;
}