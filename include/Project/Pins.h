#pragma once

#include <Arduino.h>

namespace Pins
{
    //=========================
    // TFT ILI9341
    //=========================
    static constexpr gpio_num_t TFT_MOSI = GPIO_NUM_23;
    static constexpr gpio_num_t TFT_MISO = GPIO_NUM_19;
    static constexpr gpio_num_t TFT_SCLK = GPIO_NUM_18;

    static constexpr gpio_num_t TFT_CS   = GPIO_NUM_15;
    static constexpr gpio_num_t TFT_DC   = GPIO_NUM_2;
    static constexpr gpio_num_t TFT_RST  = GPIO_NUM_4;

    static constexpr gpio_num_t TFT_BL   = GPIO_NUM_32;

    //=========================
    // TOUCH XPT2046
    //=========================
    static constexpr gpio_num_t TOUCH_CS  = GPIO_NUM_21;
    static constexpr gpio_num_t TOUCH_IRQ = GPIO_NUM_22;

    //=========================
    // MicroSD
    //=========================
    static constexpr gpio_num_t SD_CS = GPIO_NUM_5;

    //=========================
    // OneWire DS18B20
    //=========================
    static constexpr gpio_num_t ONE_WIRE = GPIO_NUM_27;

    //=========================
    // Sensores Analógicos
    //=========================
    static constexpr gpio_num_t PH_ADC = GPIO_NUM_34;

    static constexpr gpio_num_t EC_ADC = GPIO_NUM_35;

    static constexpr gpio_num_t DO_ADC = GPIO_NUM_39;

    //=========================
    // Batería
    //=========================
    static constexpr gpio_num_t BATTERY_ADC = GPIO_NUM_36;
}