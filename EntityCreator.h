#include <SFML/Graphics.hpp>
#include "Assets.h"
#include "LootComponents.h"
#include "OptionComponent.h"

#ifndef ENTITYCREATOR_H
#define ENTITYCREATOR_H


class EntityCreator
{
//Data members:
private:
    Assets& refAssets;             //Reference to assets.


//Function members:
public:
    sf::Sprite* createBackground();                                        //Create game backgorund.
    sf::Sprite* createPlayArea();                                          //Create play area.
    sf::Sprite* createHealthRed();                                         //Create red hearth.
    sf::Sprite* createHealthBlack();                                       //Create black hearth.

    LootComponents* createLootApple(const sf::Vector2f argPosition);       //Creates loot apple. Used in LootGenerator class.
    LootComponents* createLootPizza(const sf::Vector2f argPosition);       //Creates loot pizza. Used in LootGenerator class.
    LootComponents* createLootIcecream(const sf::Vector2f argPosition);    //Creates loot icecream. Used in LootGenerator class.

    sf::Sprite createCredits(const sf::Vector2f argPosition);              //Creates main menu Credits.


//Constructor-Destructor:
public:
    EntityCreator(Assets& argAssets);
    virtual ~EntityCreator();
};

#endif // ENTITYCREATOR_H
