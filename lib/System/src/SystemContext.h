#pragma once

#include <Arduino.h>

#include "BootStage.h"
#include "DeviceState.h"

struct GPSLocation
{
    double latitude = 0.0;

    double longitude = 0.0;
};

struct Measurements
{
    float temperature = NAN;

    float ph = NAN;

    float conductivity = NAN;

    float dissolvedOxygen = NAN;
};

struct BatteryInfo
{
    uint8_t level = 100;

    bool charging = false;
};

struct WifiInfo
{
    bool connected = false;

    String ssid;
};

struct AdminInfo
{
    String id;

    String name;

    String owner;
};

class SystemContext
{
public:

    static SystemContext& instance();

    Measurements measurements;

    GPSLocation gps;

    BatteryInfo battery;

    WifiInfo wifi;

    AdminInfo admin;

    BootStage bootStage = BootStage::None;

    DeviceState state = DeviceState::Boot;

private:

    SystemContext() = default;

};