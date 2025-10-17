#include "Collision.h"

Collision::Collision()
{
    collisionResolutions.reserve(4);

    //collisionResolutions vector init
    collisionResolutions.emplace_back(new LeftCollisionResolution());
    collisionResolutions.emplace_back(new RightCollisionResolution());
    collisionResolutions.emplace_back(new TopCollisionResolution());
    collisionResolutions.emplace_back(new BottomCollisionResolution());
}

Collision::~Collision()
{
    //collisionResolutions
    if(!collisionResolutions.empty())
    {
        for(ICollisionResolution*& i: collisionResolutions)
        {
            delete i;
            i = nullptr;
        }
        collisionResolutions.clear();
    }
    else
        ;
}


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

///IsCollisionDetected
bool Collision::isCollisionDetected(const sf::Sprite& entityA, const sf::Sprite& entityB)
{
    //Distance between objects
    sf::Vector2f distance;
    distance.x = abs (entityB.getPosition().x - entityA.getPosition().x);
    distance.y = abs (entityB.getPosition().y - entityA.getPosition().y);

    if(distance.x < ((entityA.getLocalBounds().width / 2) + (entityB.getLocalBounds().width / 2))
        && distance.y < ((entityA.getLocalBounds().height / 2) + (entityB.getLocalBounds().height / 2)))
    {
        return true;
    }

    return false;
}


///ResolveCollision
void Collision::resolveCollision(Snake& argSnake, const sf::Sprite& argEntityB)
{
    //which collision happened(left,right,top,bottom)
    for(ICollisionResolution*i : collisionResolutions)
    {
        if(i->isCollision(argSnake, argEntityB))
        {
            //resolve collison(get snake body parts to previous position)
            i->resolve(argSnake);
        }
        else
            ;
    }
}








