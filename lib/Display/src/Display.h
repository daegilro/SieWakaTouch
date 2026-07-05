#pragma once

#include <LovyanGFX.hpp>
#include "LGFX_Driver.h"
#include "Project/Colors.h"

class Display
{
public:
    static Display& instance();

    bool begin();
    void clear(uint16_t color = Colors::Background);

    void text(const char* txt, int x, int y, uint16_t color = Colors::Text);

    int width() const;
    int height() const;

    void setBrightness(uint8_t value);

private:
    Display() = default;

    LGFX _lcd;
};