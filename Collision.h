#include <SFML/Graphics.hpp>
#include "ICollisionResolution.h"
#include "LeftCollisionResolution.h"
#include "RightCollisionResolution.h"
#include "TopCollisionResolution.h"
#include "BottomCollisionResolution.h"
#include "Snake.h"

#ifndef COLLISION_H
#define COLLISION_H


class Collision
{
//Data members:
private:
    std::vector<ICollisionResolution*> collisionResolutions;   //Stores collisionResolutions concretions(checks which side collision happened and resolves).
                                                               //Used in resolveCollisio function.


//Function members:
public:
    bool isCollisionDetected(const sf::Sprite& entityA,        //Checks if collision detected.
                             const sf::Sprite& entityB);

    void resolveCollision(Snake& argSnake,                     //Checks which collision happened(left,right,top,bottom), and resolves.
                          const sf::Sprite& argEntityB);



//Constructor-Destructor:
public:
    Collision();
    virtual ~Collision();
};

#endif // COLLISION_H
