#include "MoveDirection.h"

/*MoveDirection::MoveDirection()
{
}

MoveDirection::~MoveDirection()
{
}*/


///--------------------------------------------------------------  M O V E  D I R E C T I O N  R I G H T  -------------------------------------------------------------------------------------------

///UpdateSnakeHead
void moveDirectionRight::updateSnakeHead()
{
    refSnake[0].sprite.setTexture(*refAssets.getSnakeHeadRight());
}


///MoveDirection
void moveDirectionRight::moveSnake()
{
    //snake head leads the way, update previous position and set new position
    refSnake[0].prevPos = refSnake[0].sprite.getPosition();
    refSnake[0].sprite.setPosition(refSnake[0].sprite.getPosition().x + 30, refSnake[0].sprite.getPosition().y);
    //update rest body parts
    unsigned short _vecSize = refSnake.size();
    for(unsigned short i=1; i < _vecSize; ++i)
    {
        //update prevPos
        refSnake[i].prevPos = refSnake[i].sprite.getPosition();
        //update body part position
        refSnake[i].sprite.setPosition(refSnake[i-1].prevPos);
    }
}


///GetTag
const std::string moveDirectionRight::getTag()const
{
    return this->tag;
}


///--------------------------------------------------------------  M O V E  D I R E C T I O N  L E F T  ---------------------------------------------------------------------------------------------

///UpdateSnakeHead
void moveDirectionLeft::updateSnakeHead()
{
    refSnake[0].sprite.setTexture(*refAssets.getSnakeHeadLeft());
}


///MoveDirection
void moveDirectionLeft::moveSnake()
{
    //snake head leads the way, update previous position and set new position
    refSnake[0].prevPos = refSnake[0].sprite.getPosition();
    refSnake[0].sprite.setPosition(refSnake[0].sprite.getPosition().x - 30, refSnake[0].sprite.getPosition().y);
    //update rest body parts
    unsigned short _vecSize = refSnake.size();
    for(unsigned short i=1; i < _vecSize; ++i)
    {
        //update prevPos
        refSnake[i].prevPos = refSnake[i].sprite.getPosition();
        //update body part position
        refSnake[i].sprite.setPosition(refSnake[i-1].prevPos);
    }
}


///GetTag
const std::string moveDirectionLeft::getTag()const
{
    return this->tag;
}


///--------------------------------------------------------------  M O V E  D I R E C T I O N  U P  -------------------------------------------------------------------------------------------------

///UpdateSnakeHead
void moveDirectionUp::updateSnakeHead()
{
    refSnake[0].sprite.setTexture(*refAssets.getSnakeHeadUp());
}


///MoveDirection
void moveDirectionUp::moveSnake()
{
    //snake head leads the way, update previous position and set new position
    refSnake[0].prevPos = refSnake[0].sprite.getPosition();
    refSnake[0].sprite.setPosition(refSnake[0].sprite.getPosition().x, refSnake[0].sprite.getPosition().y - 30);
    //update rest body parts
    unsigned short _vecSize = refSnake.size();
    for(unsigned short i=1; i < _vecSize; ++i)
    {
        //update prevPos
        refSnake[i].prevPos = refSnake[i].sprite.getPosition();
        //update body part position
        refSnake[i].sprite.setPosition(refSnake[i-1].prevPos);
    }
}


///GetTag
const std::string moveDirectionUp::getTag()const
{
    return this->tag;
}


///--------------------------------------------------------------  M O V E  D I R E C T I O N  D O W N  ---------------------------------------------------------------------------------------------

///UpdateSnakeHead
void moveDirectionDown::updateSnakeHead()
{
    refSnake[0].sprite.setTexture(*refAssets.getSnakeHeadDown());
}


///MoveDirection
void moveDirectionDown::moveSnake()
{
    //snake head leads the way, update previous position and set new position
    refSnake[0].prevPos = refSnake[0].sprite.getPosition();
    refSnake[0].sprite.setPosition(refSnake[0].sprite.getPosition().x, refSnake[0].sprite.getPosition().y + 30);
    //update rest body parts
    unsigned short _vecSize = refSnake.size();
    for(unsigned short i=1; i < _vecSize; ++i)
    {
        //update prevPos
        refSnake[i].prevPos = refSnake[i].sprite.getPosition();
        //update body part position
        refSnake[i].sprite.setPosition(refSnake[i-1].prevPos);
    }
}


///GetTag
const std::string moveDirectionDown::getTag()const
{
    return this->tag;
}





