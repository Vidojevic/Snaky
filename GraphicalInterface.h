#include <SFML/Graphics.hpp>
#include "EntityCreator.h"
#include "Player.h"
#include "Assets.h"
#include "GameState.h"
#include "Snake.h"

#ifndef GRAPHICALINTERFACE_H
#define GRAPHICALINTERFACE_H


class GraphicalInterface
{
//Data members:
private:
    sf::Font       font;           //Font.

    sf::Text       currScore;      //Dispalys players current score.
    sf::Text       currLevel;      //Dispalys players current level.

    sf::Text*      newRoundPtr;    //Diplays new round countdown when player loose first life. Stores countdown text object.
    signed short   countdown;      //Used to update newRound text on screen. Used in newRoundCountdown function.
    unsigned short frameCounter;   //Counts frames, used in newRoundCountdown to change text every 60 frames.

    sf::Sprite     playArea;       //Area for playing the game.
    sf::Sprite     background;     //Game background.

    sf::Sprite     health[2];      //Players health. Stores 2 hearts.



//Function members:
public:
    const sf::Text* getNewRoundPtr()const;    //Getter for newRoundPtr pointer.

    void updateScore(Player& argPlayer);      //Updates score text on screen.
    void updateLevel(Player& argPlayer);      //Updates level text on screen.
    void updateHealth(Player& argPlayer,      //Updates health on screen.
                      Assets& argAssets);

//new round
    void newRoundCountdown();                       //Displays countdown on screen for new round.

    void createNewRoundCountdown();                 //Creates text object for new round countodwn and assigns it to newRound pointer.

//game over
    void gameOver();                                //Display Game Over text.

    void gameOverCountdown();                       //Game Over text duration countdown.

//restart
    void restart(Assets& argAssets);                //Sets all variables to default values. Used in Game class to restart the game.

//render
    void render(sf::RenderWindow& argWindow);       //Rendering.


//Contructor-Destructor:
public:
    GraphicalInterface(EntityCreator& argEntityCreator);
    virtual ~GraphicalInterface();
};

#endif // GRAPHICALINTERFACE_H
