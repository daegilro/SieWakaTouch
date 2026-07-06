#pragma once

#include <Arduino.h>
#include "Widget.h"

class Button : public Widget
{
public:

    Button();

    Button(
        int x,
        int y,
        int width,
        int height,
        const char* caption);

    void setPosition(int x, int y);

    void setSize(int width, int height);

    void setBounds(
        int x,
        int y,
        int width,
        int height);

    void setText(const char* text);

    void setEnabled(bool enabled);

    bool isEnabled() const;

    bool contains(int x, int y) const override;

    void draw() override;
    
    bool press(int x, int y);

    bool release(int x, int y);

    bool isPressed() const;

private:

    String _text;

    bool _enabled = true;
    bool _pressed = false;

};