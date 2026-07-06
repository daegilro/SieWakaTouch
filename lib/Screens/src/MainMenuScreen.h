#pragma once

#include "Screen.h"

#include "Button.h"
#include "StatusBar.h"

class MainMenuScreen : public Screen
{
public:

    MainMenuScreen();

    void onEnter() override;

    void draw() override;

    void update() override;

    void onTouch(const TouchEvent& event) override;

private:

    StatusBar statusBar;

    Button btnQuickRead;
    Button btnConnect;
    Button btnSettings;
    Button btnShutdown;
};