class Widget
{
public:
    virtual ~Widget() = default;

    virtual void draw() = 0;

    virtual void update() {}

    virtual void onTouchPress(int x, int y) {}

    virtual void onTouchMove(int x, int y) {}

    virtual void onTouchRelease(int x, int y) {}

    void setBounds(int x, int y, int w, int h);

    bool contains(int x, int y) const;

    void setVisible(bool visible);
    bool isVisible() const;

    void setEnabled(bool enabled);
    bool isEnabled() const;

    int x() const { return _x; }

    int y() const { return _y; }

    int width() const { return _w; }

    int height() const { return _h; }

protected:
    int _x;
    int _y;
    int _w;
    int _h;

    bool _visible = true;
    bool _enabled = true;
};