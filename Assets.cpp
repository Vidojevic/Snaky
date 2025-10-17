#include "Assets.h"

Assets::Assets()
{
    graphicalInterfaceTexture.reserve(5);
    snakePartsTexture.reserve(10);
    lootTexture.reserve(7);

    //load graphical interface texture
    for(unsigned short i=0; i < 5; ++i)
    {
        std::string fileName = ("assets/gui/gui" + std::to_string(i) + ".png");    // Converting number into string.
        graphicalInterfaceTexture.emplace_back(new sf::Texture);
        graphicalInterfaceTexture[i]->loadFromFile(fileName);
    }

    //load snake parts texture
    for(unsigned short i=0; i < 9; ++i)
    {
        std::string fileName = ("assets/snaky/snaky" + std::to_string(i) + ".png");    // Converting number into string.
        snakePartsTexture.emplace_back(new sf::Texture);
        snakePartsTexture[i]->loadFromFile(fileName);
    }

    //load loot texture
    for(unsigned short i=0; i < 3; ++i)
    {
        std::string fileName = ("assets/loot/loot" + std::to_string(i) + ".png");    // Converting number into string.
        lootTexture.emplace_back(new sf::Texture);
        lootTexture[i]->loadFromFile(fileName);
    }
}

Assets::~Assets()
{
    //graphicalInterfaceTexture
    for(sf::Texture*& i: graphicalInterfaceTexture)
    {
        delete i;
        i = nullptr;
    }
    graphicalInterfaceTexture.clear();

    //snakePartsTexture
    for(sf::Texture*& i: snakePartsTexture)
    {
        delete i;
        i = nullptr;
    }
    snakePartsTexture.clear();

    //lootTexture
    for(sf::Texture*& i: lootTexture)
    {
        delete i;
        i = nullptr;
    }
    lootTexture.clear();
}


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

//GetPlayArea
sf::Texture* Assets::getPlayArea()
{
    return this->graphicalInterfaceTexture[0];
}
//GetBackground
sf::Texture* Assets::getBackground()
{
    return this->graphicalInterfaceTexture[1];
}
//GetHealthRed
sf::Texture* Assets::getHealthRed()
{
    return this->graphicalInterfaceTexture[2];
}
//GetHealthBlack
sf::Texture* Assets::getHealthBlack()
{
    return this->graphicalInterfaceTexture[3];
}
//-------------------------------------------------
//GetSnakeHeadDown
sf::Texture* Assets::getSnakeHeadDown()
{
    return this->snakePartsTexture[0];
}
//GetSnakeHeadRight
sf::Texture* Assets::getSnakeHeadRight()
{
    return this->snakePartsTexture[1];
}
//GetSnakeHeadUp
sf::Texture* Assets::getSnakeHeadUp()
{
    return this->snakePartsTexture[2];
}
//GetSnakeHeadLeft
sf::Texture* Assets::getSnakeHeadLeft()
{
    return this->snakePartsTexture[3];
}
//--------------------------------------------------
//GetSnakeTailDown
sf::Texture* Assets::getSnakeTailDown()
{
    return this->snakePartsTexture[4];
}
//GetSnakeTailRight
sf::Texture* Assets::getSnakeTailRight()
{
    return this->snakePartsTexture[5];
}
//GetSnakeTailUp
sf::Texture* Assets::getSnakeTailUp()
{
    return this->snakePartsTexture[6];
}
//GetSnakeTailLeft
sf::Texture* Assets::getSnakeTailLeft()
{
    return this->snakePartsTexture[7];
}
//-----------------------------------------------------
//GetSnakeBody
sf::Texture* Assets::getSnakeBody()
{
    return this->snakePartsTexture[8];
}

//----------------------------------------------------
//GetLootApple
sf::Texture* Assets::getLootApple()
{
    return this->lootTexture[0];
}

//GetLootPizza
sf::Texture* Assets::getLootPizza()
{
    return this->lootTexture[1];
}

//GetLootIcecream
sf::Texture* Assets::getLootIcecream()
{
    return this->lootTexture[2];
}

//---------------------------------------------------
//GetCredits
sf::Texture* Assets::getCreditsTexture()
{
    return this->graphicalInterfaceTexture[4];
}








































