#include <SFML/Graphics.hpp>
#include "ICollisionResolution.h"
#include "Snake.h"
#include "SnakeComponent.h"

#ifndef LEFTCOLLISIONRESOLUTION_H
#define LEFTCOLLISIONRESOLUTION_H


class LeftCollisionResolution : public ICollisionResolution
{

//Function members:
public:
    const bool isCollision(const Snake&      entityA,              //Checks if left side collision.
                           const sf::Sprite& entityB)override;

    void       resolve(Snake& argSnake)override;                   //Collision resolution, left collision.


//Constructor-Destructor:
public:
    LeftCollisionResolution() {};
    virtual ~LeftCollisionResolution() {};
};

#endif // LEFTCOLLISIONRESOLUTION_H
