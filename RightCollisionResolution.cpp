#include "RightCollisionResolution.h"

/*RightCollisionResolution::RightCollisionResolution()
{
}

RightCollisionResolution::~RightCollisionResolution()
{
}*/


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

///IsCollision
const bool RightCollisionResolution::isCollision(const Snake& argEntityA, const sf::Sprite& argEntityB)
{
    //comparing snake head to entityB
    if(argEntityA.getSnakeHead().sprite.getPosition().y == argEntityB.getPosition().y
       && argEntityA.getSnakeHead().prevPos.x < argEntityB.getPosition().x)
    {
        return true;
    }
    else
        return false;
}


///Resolve
void RightCollisionResolution::resolve(Snake& argSnake)
{
    //return all snake body parts to previous position
    for(SnakeComponent& i: argSnake.getSnake())
    {
        i.sprite.setPosition(i.prevPos);
    }
}
