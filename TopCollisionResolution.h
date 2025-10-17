#include <SFML/Graphics.hpp>
#include "ICollisionResolution.h"
#include "Snake.h"
#include "SnakeComponent.h"

#ifndef TOPCOLLISIONRESOLUTION_H
#define TOPCOLLISIONRESOLUTION_H


class TopCollisionResolution : public ICollisionResolution
{

//Function members:
public:
    const bool isCollision(const Snake&      entityA,              //Checks if top side collision.
                           const sf::Sprite& entityB)override;

    void       resolve(Snake& argSnake)override;                   //Collision resolution, top side collision.


//Constructor-Destructor:
public:
    TopCollisionResolution(){};
    virtual ~TopCollisionResolution(){};
};

#endif // TOPCOLLISIONRESOLUTION_H
