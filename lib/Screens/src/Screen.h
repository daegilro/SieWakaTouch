#pragma once

#include "TouchEvent.h"

class Screen
{
public:

    virtual ~Screen() = default;

    virtual void onEnter()
    {
    }

    virtual void onExit()
    {
    }

    virtual void draw() = 0;

    virtual void update()
    {
    }

    virtual void onTouch(const TouchEvent& event)
    {
    }
};