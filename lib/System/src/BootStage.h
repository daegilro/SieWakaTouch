#pragma once

enum class BootStage : uint8_t
{
    None = 0,

    Hardware,

    Drivers,

    Storage,

    Sensors,

    GUI,

    Network,

    Ready
};