#include <SFML/Graphics.hpp>
#include "EntityCreator.h"
#include "LootComponents.h"
#include "Snake.h"
#include <deque>

#ifndef LOOTGENERATOR_H
#define LOOTGENERATOR_H


class LootGenerator
{
//Data members:
private:
    LootComponents* ptrCurrentLoot;        //Current loot in gameplay.



//Function members:
public:
    LootComponents* getCurrentLoot();                                  //Getter for ptrCurrentLoot.

public:
    void nextLoot(Snake&         argSnake,                             //Adds next loot in the game when previous loot eaten.
                  EntityCreator& argEntityCreator);

private:
    LootComponents* createLoot(Snake&         argSnake,                //Creates new loot.
                               EntityCreator& argEntityCreator);

//random generators:
    const std::string generateRandomLootType();                        //Generates random loot type(name): apple, pizza or icecream.

    const sf::Vector2f generateRandomLootPosition(Snake& argSnake);    //Generates random loot position, if position not occupied by snake.
    const sf::Vector2f generateRandPosition();                         //Generates random position. Used in function above, generateRandomLootPosition.

public:
//restart
    void restart(Snake&         argSnake,                              //Sets all in-Class variables to default.
                 EntityCreator& argEntityCreator);

//rendering
    void render(sf::RenderWindow& argWindow);                          //Rendering.


//Constructor-Destructor:
public:
    LootGenerator();
    virtual ~LootGenerator();
};

#endif // LOOTGENERATOR_H
