#pragma once

#include "Screen.h"

class ScreenManager
{
public:

    static ScreenManager& instance();

    void setScreen(Screen* screen);

    void draw();

    void update();

    void touch(const TouchEvent& event);

private:

    ScreenManager() = default;

    Screen* _current = nullptr;
};