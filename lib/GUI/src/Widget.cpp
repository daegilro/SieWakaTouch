#include "Widget.h"
void Widget::setBounds(int x, int y, int w, int h)
{
    _x = x;
    _y = y;
    _w = w;
    _h = h;
}

bool Widget::contains(int x, int y) const
{
    return (x >= _x &&
            x < (_x + _w) &&
            y >= _y &&
            y < (_y + _h));
}


void Widget::setVisible(bool visible)
{
    _visible = visible;
}

bool Widget::isVisible() const
{
    return _visible;
}

void Widget::setEnabled(bool enabled)
{
    _enabled = enabled;
}

bool Widget::isEnabled() const
{
    return _enabled;
}