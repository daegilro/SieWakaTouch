#pragma once

#include <stdint.h>

namespace Graphics
{

//----------------------------------------------------
// Basic geometry
//----------------------------------------------------

struct Point
{
    int16_t x = 0;
    int16_t y = 0;
};

struct Size
{
    uint16_t width = 0;
    uint16_t height = 0;
};

struct Rect
{
    int16_t x = 0;
    int16_t y = 0;

    uint16_t width = 0;
    uint16_t height = 0;

    bool contains(const Point& p) const
    {
        return
            (p.x >= x) &&
            (p.x < x + width) &&
            (p.y >= y) &&
            (p.y < y + height);
    }
};

enum class Align
{
    Left,
    Center,
    Right
};

enum class VerticalAlign
{
    Top,
    Middle,
    Bottom
};
enum class FontSize
{
    Small,

    Normal,

    Large,

    Title
};
enum class ButtonState
{
    Normal,

    Pressed,

    Disabled
};

}