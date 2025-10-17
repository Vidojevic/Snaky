#include <SFML/Graphics.hpp>

#ifndef SNAKECOMPONENT_H
#define SNAKECOMPONENT_H


class SnakeComponent
{
//Data members:
public:
    sf::Sprite   sprite;      //Body part sprite.
    sf::Vector2f prevPos;     //Body part previous position.

//Constructor-Destructor:
public:
    SnakeComponent(){};
    virtual ~SnakeComponent(){};
};

#endif // SNAKECOMPONENT_H
