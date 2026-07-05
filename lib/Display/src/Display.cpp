#include "Display.h"

Display& Display::instance()
{
    static Display d;
    return d;
}

bool Display::begin()
{
    _lcd.init();
    _lcd.setRotation(1);

    pinMode(Pins::TFT_BL, OUTPUT);
    digitalWrite(Pins::TFT_BL, HIGH);

    clear();
    return true;
}

void Display::clear(uint16_t color)
{
    _lcd.fillScreen(color);
}

void Display::text(const char* txt, int x, int y, uint16_t color)
{
    _lcd.setTextColor(color);
    _lcd.setTextSize(2);
    _lcd.setCursor(x, y);
    _lcd.print(txt);
}

int Display::width() const
{
    return _lcd.width();
}

int Display::height() const
{
    return _lcd.height();
}

void Display::setBrightness(uint8_t value)
{
    ledcAttachPin(Pins::TFT_BL, 7);
    ledcWrite(7, value);
}