#include "BottomCollisionResolution.h"

/*BottomCollisionResolution::BottomCollisionResolution()
{
}

BottomCollisionResolution::~BottomCollisionResolution()
{
}*/


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

///IsCollision
const bool BottomCollisionResolution::isCollision(const Snake& argEntityA, const sf::Sprite& argEntityB)
{
    //comparing snake head to entityB
    if(argEntityA.getSnakeHead().sprite.getPosition().x == argEntityB.getPosition().x
       && argEntityA.getSnakeHead().prevPos.y < argEntityB.getPosition().y)
    {
        return true;
    }
    else
        return false;
}


///Resolve
void BottomCollisionResolution::resolve(Snake& argSnake)
{
    //return all snake body parts to previous position
    for(SnakeComponent& i: argSnake.getSnake())
    {
        i.sprite.setPosition(i.prevPos);
    }
}
