#include "MainMenuScreen.h"

#include "Display.h"
#include "Theme.h"
#include "Project/Colors.h"

MainMenuScreen::MainMenuScreen()
{    
}

void MainMenuScreen::onEnter()
{
    constexpr int numButtons = 4;

    const int x = Theme::Margin;
    const int w = Theme::ButtonWidth;
    const int h = Theme::ButtonHeight;

    const int topArea = 58;

    const int totalHeight =
        (numButtons * h) +
        ((numButtons - 1) * Theme::WidgetSpacing);

    int y =
        topArea +
        (Theme::ScreenHeight - topArea - totalHeight) / 2;

    btnQuickRead.setBounds(x, y, w, h);
    btnQuickRead.setText("LECTURA RAPIDA");
    y += h + Theme::WidgetSpacing;

    btnConnect.setBounds(x, y, w, h);
    btnConnect.setText("CONECTARSE");
    y += h + Theme::WidgetSpacing;

    btnSettings.setBounds(x, y, w, h);
    btnSettings.setText("CONFIGURACION");
    y += h + Theme::WidgetSpacing;

    btnShutdown.setBounds(x, y, w, h);
    btnShutdown.setText("APAGAR");
}

void MainMenuScreen::draw()
{
    auto& d = Display::instance();

    d.clear();

    //----------------------------------------
    // Barra de estado
    //----------------------------------------

    statusBar.draw(
        "12:35",
        100,
        true);

    //----------------------------------------
    // Título
    //----------------------------------------

    d.setTextSize(Theme::FontTitle);

    d.centerText(
        "SIE WAKA Sensor",
        0,
        Theme::StatusBarHeight + 4,
        d.width(),
        28,
        Colors::Text);

    //----------------------------------------
    // Botones
    //----------------------------------------

    d.setTextSize(Theme::FontNormal);

    btnQuickRead.draw();

    btnConnect.draw();

    btnSettings.draw();

    btnShutdown.draw();
}

void MainMenuScreen::update()
{
}

void MainMenuScreen::onTouch(const TouchEvent& event)
{
    Serial.printf(
    "Touch recibido -> X=%d  Y=%d\n",
    event.x,
    event.y);

    switch(event.type)
    {
        case TouchEventType::Press:

            btnQuickRead.press(event.x,event.y);
            btnConnect.press(event.x,event.y);
            btnSettings.press(event.x,event.y);
            btnShutdown.press(event.x,event.y);

            break;

        case TouchEventType::Release:

            if(btnQuickRead.release(event.x,event.y))
            {
                Serial.println("Lectura Rapida");
            }

            if(btnConnect.release(event.x,event.y))
            {
                Serial.println("Conectarse");
            }

            if(btnSettings.release(event.x,event.y))
            {
                Serial.println("Configuracion");
            }

            if(btnShutdown.release(event.x,event.y))
            {
                Serial.println("Apagar");
            }

            break;

        default:
            break;
    }
}