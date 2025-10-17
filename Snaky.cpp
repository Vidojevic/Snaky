#include <SFML/Graphics.hpp>
#include "Game.h"



int main()
{
    const unsigned WINDOW_WIDTH  = 1920;
    const unsigned WINDOW_HEIGHT = 1080;

    sf::RenderWindow window(sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT), "Snaky", sf::Style::Fullscreen);
    window.setFramerateLimit(60);

    Game game;
    game.run(window);

    return 0;
}






