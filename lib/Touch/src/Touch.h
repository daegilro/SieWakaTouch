#pragma once

#include "TouchEvent.h"

class Touch
{
public:

    static Touch& instance();

    bool begin();

    bool read(TouchEvent& event);

private:

    Touch() = default;

    bool _lastPressed = false;

    int _lastX = 0;

    int _lastY = 0;
};