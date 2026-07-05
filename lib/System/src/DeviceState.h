#pragma once

enum class DeviceState : uint8_t
{
    Boot,

    Idle,

    Measuring,

    Saving,

    Uploading,

    Sleeping,

    Error
};