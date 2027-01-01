#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include "Globals.h"

class EventHandler
{
public:
    EventHandler() = default;

    void gameLoop();
};