#include <SFML/Graphics.hpp>
#include "ICollisionResolution.h"
#include "Snake.h"
#include "SnakeComponent.h"

#ifndef BOTTOMCOLLISIONRESOLUTION_H
#define BOTTOMCOLLISIONRESOLUTION_H


class BottomCollisionResolution : public ICollisionResolution
{

//Function members:
public:
    const bool isCollision(const Snake&      entityA,              //Checks if bottom side collision.
                           const sf::Sprite& entityB)override;

    void       resolve(Snake& argSnake)override;                   //Collision resolution, bottom side collision.


//Constructor-Destructor:
public:
    BottomCollisionResolution(){};
    virtual ~BottomCollisionResolution(){};
};

#endif // BOTTOMCOLLISIONRESOLUTION_H
