#include <SFML/Graphics.hpp>
#include "Snake.h"

#ifndef ICOLLISIONRESOLUTION_H
#define ICOLLISIONRESOLUTION_H


class ICollisionResolution
{

//Function members:
public:
    virtual const bool isCollision(const Snake&      entityA,         //Checks which side collision happened(left, right, top, bottom).
                                   const sf::Sprite& entityB) = 0;

    virtual void       resolve(Snake& argSnake)               = 0;     //Collision resolution, resolves given collision.



//Constructor-Destructor:
public:
    ICollisionResolution() {};
    virtual ~ICollisionResolution() {};
};

#endif // ICOLLISIONRESOLUTION_H
