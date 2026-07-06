#pragma once

#define LGFX_USE_V1

#include <LovyanGFX.hpp>
#include "Project/Pins.h"

class LGFX : public lgfx::LGFX_Device
{
private:

    lgfx::Bus_SPI       _bus;
    lgfx::Panel_ILI9341 _panel;
    lgfx::Light_PWM     _light;
    lgfx::Touch_XPT2046 _touch;

public:

    LGFX()
    {
        // =========================
        // BUS SPI
        // =========================
        {
            auto cfg = _bus.config();

            cfg.spi_host = VSPI_HOST;
            cfg.spi_mode = 0;
            cfg.freq_write = 40000000;
            cfg.freq_read  = 16000000;

            cfg.spi_3wire = false;
            cfg.use_lock = true;
            cfg.dma_channel = SPI_DMA_CH_AUTO;

            cfg.pin_sclk = Pins::TFT_SCLK;
            cfg.pin_mosi = Pins::TFT_MOSI;
            cfg.pin_miso = Pins::TFT_MISO;
            cfg.pin_dc   = Pins::TFT_DC;

            _bus.config(cfg);
            _panel.setBus(&_bus);
        }

        // =========================
        // PANEL ILI9341
        // =========================
        {
            auto cfg = _panel.config();

            cfg.pin_cs  = Pins::TFT_CS;
            cfg.pin_rst = Pins::TFT_RST;
            cfg.pin_busy = -1;

            cfg.panel_width  = 240;
            cfg.panel_height = 320;

            cfg.offset_x = 0;
            cfg.offset_y = 0;

            cfg.offset_rotation = 0;

            cfg.readable = true;
            cfg.invert = false;
            cfg.rgb_order = false;

            cfg.bus_shared = true;

            _panel.config(cfg);
        }

        // =========================
        // BACKLIGHT
        // =========================
        {
            auto cfg = _light.config();

            cfg.pin_bl = Pins::TFT_BL;
            cfg.invert = false;
            cfg.freq = 44100;
            cfg.pwm_channel = 7;

            _light.config(cfg);
            _panel.setLight(&_light);
        }

        // =========================
        // TOUCH XPT2046
        // =========================
        {
            auto cfg = _touch.config();

            cfg.x_min = 200;
            cfg.x_max = 3800;
            cfg.y_min = 200;
            cfg.y_max = 3800;

            cfg.pin_int = -1;
            cfg.bus_shared = true;

            cfg.offset_rotation = 0;

            cfg.spi_host = VSPI_HOST;
            cfg.freq = 1000000;

            cfg.pin_sclk = Pins::TFT_SCLK;
            cfg.pin_mosi = Pins::TFT_MOSI;
            cfg.pin_miso = Pins::TFT_MISO;
            cfg.pin_cs   = Pins::TOUCH_CS;

            _touch.config(cfg);
            _panel.setTouch(&_touch);
            Serial.println("Touch configurado");
        }

        // =========================
        // FINAL
        // =========================
        setPanel(&_panel);
    }
};