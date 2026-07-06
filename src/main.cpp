#include <Arduino.h>

#include "Display.h"
#include "ScreenManager.h"
#include "MainMenuScreen.h"

MainMenuScreen menu;

#include "Touch.h"


void setup()
{
    Serial.begin(115200);
    delay(1000);

    Serial.println("Boot OK");
    
    Display::instance().begin();

    Touch::instance().begin();

    ScreenManager::instance().setScreen(&menu);

    
    auto& lcd = Display::instance().lcd();

    uint16_t x, y;

    Serial.println(lcd.isEPD());   // solo para comprobar comunicación

    bool ok = lcd.getTouch(&x, &y);

    Serial.printf("Touch init = %d\n", ok);
    Serial.printf("TFT size: %d x %d\n",
              Display::instance().lcd().width(),
              Display::instance().lcd().height());
    delay(5000);

}


void loop()
{
    TouchEvent event;

    if (Touch::instance().read(event))
    {
        Serial.printf(
            "MAIN -> Evento=%d  X=%d  Y=%d\n",
            (int)event.type,
            event.x,
            event.y);

        ScreenManager::instance().touch(event);
    }

    ScreenManager::instance().update();
}