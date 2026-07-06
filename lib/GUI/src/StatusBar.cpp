#include "StatusBar.h"

#include "Display.h"
#include "Theme.h"

void StatusBar::draw(
    const char* time,
    int battery,
    bool wifiConnected)
{
    auto& d = Display::instance();

    //-----------------------------------
    // Fondo
    //-----------------------------------

    d.fillRect(
        0,
        0,
        d.width(),
        Theme::StatusBarHeight,
        Theme::Button);

    //-----------------------------------
    // Hora
    //-----------------------------------

    d.setTextSize(Theme::FontSmall);

    d.drawText(
        6,
        7,
        time,
        Theme::Accent);

    //-----------------------------------
    // WIFI
    //-----------------------------------

    d.drawText(
        135,
        7,
        wifiConnected ?
        "WiFi" :
        "--",
        Theme::Accent);

    //-----------------------------------
    // Batería
    //-----------------------------------

    char buffer[16];

    sprintf(buffer,"%d%%",battery);

    d.drawText(
        280,
        7,
        buffer,
        Theme::Accent);
}