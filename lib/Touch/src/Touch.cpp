#include "Touch.h"

#include "Display.h"

Touch& Touch::instance()
{
    static Touch touch;

    return touch;
}

bool Touch::begin()
{
    return true;
}

bool Touch::read(TouchEvent& event)
{
    auto& lcd = Display::instance().lcd();

    uint16_t x;
    uint16_t y;

    bool pressed = lcd.getTouch(&x,&y);

    //-----------------------------------
    // Nada ocurrió
    //-----------------------------------

    if (!pressed && !_lastPressed)
    {
        event.type = TouchEventType::None;

        return false;
    }

    //-----------------------------------
    // PRESS
    //-----------------------------------

    if (pressed && !_lastPressed)
    {
        _lastPressed = true;

        _lastX = x;
        _lastY = y;

        event.type = TouchEventType::Press;

        event.x = x;
        event.y = (Display::instance().height() - 1) - y;

        return true;
    }

    //-----------------------------------
    // MOVE
    //-----------------------------------

    if (pressed && _lastPressed)
    {
        event.type = TouchEventType::Move;

        event.x = x;
        event.y = (Display::instance().height() - 1) - y;

        _lastX = x;
        _lastY = y;

        return true;
    }

    //-----------------------------------
    // RELEASE
    //-----------------------------------

    event.type = TouchEventType::Release;

    event.x = _lastX;

    event.y = (Display::instance().height() - 1) - _lastY;

    _lastPressed = false;

    return true;
}

bool Touch::readRaw(uint16_t& x, uint16_t& y)
{
    return Display::instance().lcd().getTouch(&x, &y);
}