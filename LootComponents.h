#include <SFML/Graphics.hpp>

#ifndef LOOTCOMPONENTS_H
#define LOOTCOMPONENTS_H


class LootComponents
{
//data members:
public:
    unsigned short scoreValue;       //Score value, score that player earns when eating this loot.
    sf::Sprite     sprite;           //Loot sprite.

//constructor-destructor:
public:
    LootComponents(const unsigned short argScoreValue)
                   : scoreValue(argScoreValue) {};

    virtual ~LootComponents(){};
};


///--------------------------------------------------------------------  L O O T  A P P L E  ------------------------------------------------------------------------------------------------------

class LootApple : public LootComponents
{

//construtor-destructor:
public:
    LootApple() : LootComponents(100) {};

    virtual ~LootApple(){};
};


///--------------------------------------------------------------------  L O O T  P I Z Z A  -------------------------------------------------------------------------------------------------------

class LootPizza : public LootComponents
{

//construtor-destructor:
public:
    LootPizza() : LootComponents(200) {};

    virtual ~LootPizza(){};
};


///--------------------------------------------------------------------  L O O T  I C E  C R E A M  ------------------------------------------------------------------------------------------------

class LootIcecream : public LootComponents
{

//construtor-destructor:
public:
    LootIcecream() : LootComponents(300) {};

    virtual ~LootIcecream(){};
};



#endif // LOOTCOMPONENTS_H







