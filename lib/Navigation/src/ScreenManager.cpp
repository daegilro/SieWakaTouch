#include "ScreenManager.h"

ScreenManager& ScreenManager::instance()
{
    static ScreenManager manager;
    return manager;
}

void ScreenManager::setScreen(Screen* screen)
{
    if (_current != nullptr)
    {
        _current->onExit();
    }

    _current = screen;

    if (_current != nullptr)
    {
        _current->onEnter();
        _current->draw();
    }
}

void ScreenManager::draw()
{
    if (_current)
        _current->draw();
}

void ScreenManager::update()
{
    if (_current)
        _current->update();
}

void ScreenManager::touch(const TouchEvent& event)
{
    if (_current)
    {
        _current->onTouch(event);
    }
}