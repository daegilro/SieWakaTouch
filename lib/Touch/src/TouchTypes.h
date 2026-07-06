#pragma once

#include <stdint.h>

struct RawTouchPoint
{
    bool pressed = false;

    uint16_t x = 0;
    uint16_t y = 0;
};

struct CalibratedTouchPoint
{
    bool pressed = false;

    int16_t x = 0;
    int16_t y = 0;
};

struct TouchCalibrationData
{
    uint16_t rawMinX = 200;
    uint16_t rawMaxX = 3800;

    uint16_t rawMinY = 200;
    uint16_t rawMaxY = 3800;

    bool invertX = false;
    bool invertY = false;
    bool swapXY = false;
};