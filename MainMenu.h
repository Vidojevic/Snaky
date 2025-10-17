#include <SFML/Graphics.hpp>
#include "OptionComponent.h"
#include "EntityCreator.h"
#include "Rankings.h"

#ifndef MAINMENU_H
#define MAINMENU_H


class MainMenu
{
//Data Members:
private:
    sf::Font                     font;               //Option text font.
public:
    std::vector<OptionComponent> mainMenuOptions;    //Main Menu options: [0]-Start Game, [1]-Rankings, [2]-Credits, [3]-Quit Game, [4]-Back.

    Rankings                     rankings;           //Rankings component.
    sf::Sprite                   credits;            //Game credits sprite.

    bool                         isRankings;         //Is rankings option selected, display ranking list.
    bool                         isCredits;          //Is credits option selected, display credits sprite.


//Function Members:
public:
    void render(sf::RenderWindow& argWindow);     //Render.

//Constructor-Destructor:
public:
    MainMenu(EntityCreator& argEntityCreator);
    virtual ~MainMenu();
};

#endif // MAINMENU_H
