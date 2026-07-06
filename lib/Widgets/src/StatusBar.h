#pragma once

class StatusBar
{
public:

    void draw(
        const char* time,
        int battery,
        bool wifiConnected);
};