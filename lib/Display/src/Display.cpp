#include "Display.h"

Display::Display()
{
}

Display& Display::instance()
{
    static Display display;
    return display;
}

bool Display::begin()
{

    Serial.println("Antes de init");

    _lcd.init();

    Serial.println("Despues de init");
    
    Serial.printf("Antes Rotation: %d x %d\n", _lcd.width(), _lcd.height());

    _lcd.setRotation(1);

    Serial.printf("Despues Rotation: %d x %d\n", _lcd.width(), _lcd.height());

    clear();

    Serial.printf("Despues Clear: %d x %d\n", _lcd.width(), _lcd.height());



    return true;
}

void Display::clear(uint16_t color)
{
    _lcd.fillScreen(color);
}

int Display::width() const
{
    return _lcd.width();
}

int Display::height() const
{
    return _lcd.height();
}

void Display::setTextSize(uint8_t size)
{
    _textSize = size;
    _lcd.setTextSize(size);
}

void Display::setTextColor(uint16_t color)
{
    _lcd.setTextColor(color);
}

void Display::drawText(
    int x,
    int y,
    const char* text,
    uint16_t color)
{
    _lcd.setTextColor(color);

    _lcd.setCursor(x,y);

    _lcd.print(text);
}

int Display::textWidth(const char* text) 
{
    return _lcd.textWidth(text);
}

int Display::textHeight()
{
    return 8 * _textSize;
}

void Display::centerText(
    const char* text,
    int x,
    int y,
    int w,
    int h,
    uint16_t color)
{
    _lcd.setTextColor(color);

    int tw = textWidth(text);

    int th = textHeight();

    int tx = x + ((w - tw) / 2);

    int ty = y + ((h - th) / 2);

    _lcd.setCursor(tx, ty);

    _lcd.print(text);
}

void Display::drawPixel(int x,int y,uint16_t color)
{
    _lcd.drawPixel(x,y,color);
}

void Display::drawLine(int x0,int y0,int x1,int y1,uint16_t color)
{
    _lcd.drawLine(x0,y0,x1,y1,color);
}

void Display::drawFastHLine(int x,int y,int w,uint16_t color)
{
    _lcd.drawFastHLine(x,y,w,color);
}

void Display::drawFastVLine(int x,int y,int h,uint16_t color)
{
    _lcd.drawFastVLine(x,y,h,color);
}

void Display::drawRect(int x,int y,int w,int h,uint16_t color)
{
    _lcd.drawRect(x,y,w,h,color);
}

void Display::fillRect(int x,int y,int w,int h,uint16_t color)
{
    _lcd.fillRect(x,y,w,h,color);
}

void Display::drawRoundRect(
    int x,
    int y,
    int w,
    int h,
    int radius,
    uint16_t color)
{
    _lcd.drawRoundRect(x,y,w,h,radius,color);
}

void Display::fillRoundRect(
    int x,
    int y,
    int w,
    int h,
    int radius,
    uint16_t color)
{
    _lcd.fillRoundRect(x,y,w,h,radius,color);
}

void Display::drawCircle(
    int x,
    int y,
    int r,
    uint16_t color)
{
    _lcd.drawCircle(x,y,r,color);
}

void Display::fillCircle(
    int x,
    int y,
    int r,
    uint16_t color)
{
    _lcd.fillCircle(x,y,r,color);
}

LGFX& Display::lcd()
{
    return _lcd;
}