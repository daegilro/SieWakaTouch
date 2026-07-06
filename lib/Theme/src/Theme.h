#pragma once

#include "Project/Colors.h"

namespace Theme
{
    //-------------------------------------------------
    // Screen
    //-------------------------------------------------

    constexpr int ScreenWidth  = 320;
    constexpr int ScreenHeight = 240;

    //-------------------------------------------------
    // Status Bar
    //-------------------------------------------------

    constexpr int StatusBarHeight = 24;

    //-------------------------------------------------
    // Layout
    //-------------------------------------------------

    constexpr int Margin = 18;

    constexpr int WidgetSpacing = 12;

    //-------------------------------------------------
    // Buttons
    //-------------------------------------------------

    constexpr int ButtonWidth  = 200;

    constexpr int ButtonHeight = 34;

    constexpr int ButtonRadius = 8;

    //-------------------------------------------------
    // Fonts
    //-------------------------------------------------

    constexpr uint8_t FontSmall = 1;

    constexpr uint8_t FontNormal = 2;

    constexpr uint8_t FontTitle = 3;

    //-------------------------------------------------
    // Colors
    //-------------------------------------------------

    constexpr uint16_t Background = Colors::Background;

    constexpr uint16_t Button = Colors::Dark;

    constexpr uint16_t Text = Colors::Text;

    constexpr uint16_t Accent = Colors::White;
}