#include <SFML/Graphics.hpp>
#include "ICollisionResolution.h"
#include "Snake.h"
#include "SnakeComponent.h"

#ifndef RIGHTCOLLISIONRESOLUTION_H
#define RIGHTCOLLISIONRESOLUTION_H


class RightCollisionResolution : public ICollisionResolution
{

//Function members:
public:
    const bool isCollision(const Snake&      entityA,              //Checks if right side collision.
                           const sf::Sprite& entityB)override;

    void       resolve(Snake& argSnake)override;                   //Collision resolution, right side collision.


//Constructor-Destructor:
public:
    RightCollisionResolution(){};
    virtual ~RightCollisionResolution(){};
};

#endif // RIGHTCOLLISIONRESOLUTION_H
