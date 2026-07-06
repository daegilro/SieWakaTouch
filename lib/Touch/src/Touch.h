#pragma once

#include <stdint.h>
#include "TouchEvent.h"

class Touch
{
public:

    static Touch& instance();

    bool begin();

    bool readRaw(uint16_t& x, uint16_t& y);

    bool read(TouchEvent& event);

    

private:

    Touch() = default;

    bool _lastPressed = false;

    int _lastX = 0;

    int _lastY = 0;
};