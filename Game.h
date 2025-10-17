#include <SFML/Graphics.hpp>
#include "Assets.h"
#include "EntityCreator.h"
#include "Snake.h"
#include "LootGenerator.h"
#include "Player.h"
#include "GraphicalInterface.h"
#include "Collision.h"
#include "GameState.h"
#include "MainMenu.h"

#ifndef GAME_H
#define GAME_H


class Game
{
//Data members:
private:
    Assets             assets;                //Assets.
    EntityCreator      entityCreator;         //Entity creator. Initialized in constructor initializer list(takes assets as argument).
    LootGenerator      lootGenerator;         //Loot generator.
    Snake              snake;                 //Snake. Initialized in constructor initializer list(takes assets as argument).
    Player             player;                //Player.
    GraphicalInterface graphicalInterface;    //Graphical interface, displays score, health.. Initialized in constructor initializer list(takes entityCreator as argument).
    Collision          collision;             //Collision detection and resolution. Used in collision function.
    GameState          gameState;             //Game states.
    MainMenu           mainMenu;              //Main menun options.

    std::string        playerInputDirection;  //Players keyboard input direction. Updated in keyboardInput function.
    std::string        currentMoveDirection;  //Snake current movement direction. Updated in plaGame section in Run function.

    unsigned short     currGameSpeed;         //Current game speed. Used in gameSpeed function.
    unsigned short     frameCounter;          //Frame counter. Used in gameSpeed function.

    bool               isMousePressed;        //Is left mouse button pressed.
    bool               isLifeLost;            //Is player lost life.


//Function members:
public:
    void       run(sf::RenderWindow& argWindow);     //Run game.

    void       snakyEat();                           //Checks if snaky has eaten loot. If yes, snaky grows.

    const bool isLevelTresholdReached();             //Checks if level threshold(level Up) reached, if yes, returns true.

    void       collisionDetectionAndResolution();    //Checks if collision happend, if yes collision resolution.

    void       startNewRound();                      //Starts new round countdown when player looses life, and after countdown starts new round.
    void       gameOver();                           //Game over, starts countdown and when countdown ends, main menu appears.

    void       mouseInput();                         //Handles player mouse input(main menu option selection).
    void       keyboardInput();                      //Handles player keyboard input(movement).

    const bool gameSpeed();                          //Game speed, returns true when frameCounter == currGameSpeed.

    void       restartGame();                        //Game restart.

//main menu
    void textChangeColorMainMenu(const sf::Vector2f argMousePosition);   //Changes option text color when mouse hovers over option text.
    void optionSelection(const sf::Vector2f argMousePosition,            //Main menu option selection.
                         sf::RenderWindow&  argWindow);
    void setMainMenuOptionsState(const bool argState);                   //Sets all main menu options to argState(hide/show main menu options).


//Constructor-Destructor:
public:
    Game();
    virtual ~Game();
};

#endif // GAME_H
