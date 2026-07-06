#pragma once

#include <stdint.h>

struct TouchCalibrationData
{
    uint16_t rawMinX;
    uint16_t rawMaxX;

    uint16_t rawMinY;
    uint16_t rawMaxY;

    bool invertX;
    bool invertY;
    bool swapXY;
};