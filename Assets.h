#include <SFML/Graphics.hpp>

#ifndef ASSETS_H
#define ASSETS_H


class Assets
{
//Data members:
private:
    std::vector<sf::Texture*> graphicalInterfaceTexture;  //Play area, background, health textures, play area borders.

    std::vector<sf::Texture*> snakePartsTexture;          //Snake parts - Head: down,right,up,left; Tail: down,right,up,left; Body: only one piece

    std::vector<sf::Texture*> lootTexture;                //Loot texture: apple, pizza, icecream.



//Function members:
public:
//graphical interface
    sf::Texture* getPlayArea();           //Getter for play area texture.
    sf::Texture* getBackground();         //Getter for backgorund texture.
    sf::Texture* getHealthRed();          //Getter for red heart texture.
    sf::Texture* getHealthBlack();        //Getter for black hearth texture.

//snake head
    sf::Texture* getSnakeHeadDown();      //Getter for snake head down.
    sf::Texture* getSnakeHeadRight();     //Getter for snake head right.
    sf::Texture* getSnakeHeadUp();        //Getter for snake head up.
    sf::Texture* getSnakeHeadLeft();      //Getter for snake head left.
//snake tail
    sf::Texture* getSnakeTailDown();      //Getter for snake tail down.
    sf::Texture* getSnakeTailRight();     //Getter for snake tail right.
    sf::Texture* getSnakeTailUp();        //Getter for snake tail up.
    sf::Texture* getSnakeTailLeft();      //Getter for snake tail left.
//snake body
    sf::Texture* getSnakeBody();          //Get snake body.

//loot
    sf::Texture* getLootApple();          //Get loot apple texture.
    sf::Texture* getLootPizza();          //Get loot pizza texture.
    sf::Texture* getLootIcecream();       //Get loot icecream texture.

//main menu: credits
    sf::Texture* getCreditsTexture();     //Get main menu Credits texture.



//Constructor-Destructor:
public:
    Assets();
    virtual ~Assets();
};

#endif // ASSETS_H
