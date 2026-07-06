#include "Button.h"

#include "Display.h"
#include "Project/Colors.h"

Button::Button()
{
}

Button::Button(
    int x,
    int y,
    int width,
    int height,
    const char* text)
{
    setBounds(x, y, width, height);
    _text = text;
}

void Button::setPosition(int x, int y)
{
    _x = x;
    _y = y;
}

void Button::setSize(int width, int height)
{
    _w = width;
    _h = height;
}

void Button::setBounds(
    int x,
    int y,
    int width,
    int height)
{
    _x = x;
    _y = y;
    _w = width;
    _h = height;
}

void Button::setText(const char* text)
{
    _text = text;
}

void Button::setEnabled(bool enabled)
{
    if (_enabled == enabled)
        return;

    _enabled = enabled;

    draw();
}

bool Button::isEnabled() const
{
    return _enabled;
}

bool Button::contains(int x, int y) const
{
    return (x >= _x &&
            x < (_x + _w) &&
            y >= _y &&
            y < (_y + _h));
}

void Button::draw()
{
    auto& display = Display::instance();

    //--------------------------------------------------
    // Color de fondo según estado
    //--------------------------------------------------

    uint16_t fillColor;

    if (!_enabled)
    {
        fillColor = Colors::Background;
    }
    else if (_pressed)
    {
        fillColor = Colors::Primary;
    }
    else
    {
        fillColor = Colors::Dark;
    }

    //--------------------------------------------------
    // Fondo
    //--------------------------------------------------

    display.fillRoundRect(
        _x,
        _y,
        _w,
        _h,
        8,
        fillColor);

    //--------------------------------------------------
    // Borde
    //--------------------------------------------------

    display.drawRoundRect(
        _x,
        _y,
        _w,
        _h,
        8,
        _pressed ? Colors::White : Colors::Text);

    //--------------------------------------------------
    // Efecto relieve
    //--------------------------------------------------

    if (!_pressed)
    {
        display.drawFastHLine(
            _x + 2,
            _y + 2,
            _w - 4,
            Colors::White);
    }

    //--------------------------------------------------
    // Texto
    //--------------------------------------------------

    display.centerText(
        _text.c_str(),
        _x,
        _y,
        _w,
        _h,
        Colors::White);
}

bool Button::press(int x,int y)
{
    Serial.printf("Button press (%d,%d)\n", x, y);

    if (!_enabled)
        return false;

    if (!contains(x,y))
        return false;

    Serial.println("Dentro del boton");

    _pressed = true;

    draw();

    return true;
}

bool Button::release(int x, int y)
{
    
    
    if (!_pressed)
        return false;

    bool click = contains(x, y);

    _pressed = false;

    draw();

    return click;
}

bool Button::isPressed() const
{
    return _pressed;
}