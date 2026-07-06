#pragma once

enum class TouchEventType
{
    None,

    Press,

    Release,

    Move
};

struct TouchEvent
{
    TouchEventType type = TouchEventType::None;

    int x = 0;

    int y = 0;
};