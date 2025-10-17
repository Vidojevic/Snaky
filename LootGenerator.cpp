#include "LootGenerator.h"

LootGenerator::LootGenerator()
{
    ptrCurrentLoot = nullptr;
}

LootGenerator::~LootGenerator()
{
    //ptrCurrentLoot
    if(ptrCurrentLoot != nullptr)
    {
        delete ptrCurrentLoot;
        ptrCurrentLoot = nullptr;
    }
    else
        ;
}


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

//GetCurrentLoot
LootComponents* LootGenerator::getCurrentLoot()
{
    return this->ptrCurrentLoot;
}


///NextLoot
void LootGenerator::nextLoot(Snake& argSnake, EntityCreator& argEntityCreator)
{
    //destroy current loot
    delete ptrCurrentLoot;
    ptrCurrentLoot = nullptr;
    //create new loot and assign it to current loot pointer
    ptrCurrentLoot = &(*createLoot(argSnake, argEntityCreator));
}


///CreateLoot
LootComponents* LootGenerator::createLoot(Snake& argSnake, EntityCreator& argEntityCreator)
{
    const std::string  _lootType     = generateRandomLootType();
    const sf::Vector2f _lootPosition = generateRandomLootPosition(argSnake);

    //create loot from first element in lootTypes deque
    if(_lootType == "apple")
    {
        //create loot
        return argEntityCreator.createLootApple(_lootPosition);
    }
    else if(_lootType == "pizza")
    {
        //create loot
        return argEntityCreator.createLootPizza(_lootPosition);
    }
    else if(_lootType == "icecream")
    {
        //create loot
        return argEntityCreator.createLootIcecream(_lootPosition);
    }
    //if some error occurs, just create apple
    else
    {
        //create loot
        return argEntityCreator.createLootApple(_lootPosition);
    }
}


///GenerateRandomLootType
const std::string LootGenerator::generateRandomLootType()
{
    std::string _lootType[3] = {"apple", "pizza", "icecream"};

    unsigned short _randIndex = rand() % 3;

    return _lootType[_randIndex];
}


///GenerateRandomLootPosition
const sf::Vector2f LootGenerator::generateRandomLootPosition(Snake& argSnake)
{
    sf::Vector2f _position = generateRandPosition();

    //find free position not occupied by snake
    unsigned short _snakeSize = argSnake.getSnake().size();
    unsigned short _counter   = 0;   //counts For loop iterations(snake vector size)
    while(_counter != _snakeSize)
    {
        for(SnakeComponent& i: argSnake.getSnake())
        {
            ++_counter;

            //if position occupied by snake, generate new random position
            if(i.sprite.getPosition() == _position)
            {
                //generate new position
                _position = generateRandPosition();
                //reset counter
                _counter = 0;
                //exit For loop
                break;
            }
            else
                continue;
        }
    }

    //return free position
    return _position;
}


///GenerateRandPosition
const sf::Vector2f LootGenerator::generateRandPosition()
{
    unsigned short _posX = (rand() % 30);
    unsigned short _posY = (rand() % 15);

    //       30pxl rect,   beggining of play area
    _posX = (_posX * 30) + 510;
    _posY = (_posY * 30) + 355;

    sf::Vector2f _position(_posX, _posY);

    return _position;
}


///Restart
void LootGenerator::restart(Snake& argSnake, EntityCreator& argEntityCreator)
{
    //ptrCurrentLoot reset
    if(ptrCurrentLoot != nullptr)
    {
        delete ptrCurrentLoot;
        ptrCurrentLoot = nullptr;
    }
    else
        ;

    nextLoot(argSnake, argEntityCreator);
}



///Render
void LootGenerator::render(sf::RenderWindow& argWindow)
{
    //current loot
    if(ptrCurrentLoot != nullptr)
    {
        argWindow.draw(ptrCurrentLoot->sprite);
    }
    else
        ;
}

















