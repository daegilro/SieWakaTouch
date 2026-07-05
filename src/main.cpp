#include <Arduino.h>
#include "Display.h"

void setup()
{
    Display::instance().begin();

    Display::instance().clear(Colors::Background);

    Display::instance().text(
        "SIE WAKA - WATER ANALYZER",
        40,
        140,
        Colors::Text
    );
}

void loop()
{
    delay(1000);
}