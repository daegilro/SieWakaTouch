#pragma once

#include <Arduino.h>
#include <LovyanGFX.hpp>

#include "LGFX_Driver.h"
#include "Project/Colors.h"

class Display
{
public:

    static Display& instance();

    bool begin();

    //-----------------------------
    // Screen
    //-----------------------------

    void clear(uint16_t color = Colors::Background);
    int width() const;
    int height() const;

    //-----------------------------
    // Text
    //-----------------------------

    void setTextSize(uint8_t size);

    void setTextColor(uint16_t color);

    void drawText(
        int x,
        int y,
        const char* text,
        uint16_t color = Colors::Text);

    void centerText(
        const char* text,
        int x,
        int y,
        int w,
        int h,
        uint16_t color = Colors::Text);

    int textWidth(const char* text);

    int textHeight();

    //-----------------------------
    // Graphics
    //-----------------------------

    void drawPixel(int x,int y,uint16_t color);

    void drawLine(int x0,int y0,int x1,int y1,uint16_t color);

    void drawFastHLine(int x,int y,int w,uint16_t color);

    void drawFastVLine(int x,int y,int h,uint16_t color);

    void drawRect(int x,int y,int w,int h,uint16_t color);

    void fillRect(int x,int y,int w,int h,uint16_t color);

    void drawRoundRect(
        int x,
        int y,
        int w,
        int h,
        int radius,
        uint16_t color);

    void fillRoundRect(
        int x,
        int y,
        int w,
        int h,
        int radius,
        uint16_t color);

    void drawCircle(
        int x,
        int y,
        int r,
        uint16_t color);

    void fillCircle(
        int x,
        int y,
        int r,
        uint16_t color);

    //-----------------------------
    // Future
    //-----------------------------

    LGFX& lcd();

private:

    Display();

    LGFX _lcd;

    uint8_t _textSize = 2;
};