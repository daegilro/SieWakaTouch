#pragma once

class Widget
{
public:

    virtual ~Widget() = default;

    virtual void draw() = 0;

    virtual void update()
    {
    }

    virtual bool contains(int x, int y) const
    {
        return false;
    }

protected:

    int _x = 0;
    int _y = 0;
    int _w = 0;
    int _h = 0;
};