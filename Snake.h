#include <SFML/Graphics.hpp>
#include "Assets.h"
#include "SnakeComponent.h"
#include "IMoveDirection.h"
#include "MoveDirection.h"

#ifndef SNAKE_H
#define SNAKE_H


class Snake
{
//Data members:
private:
    std::vector<SnakeComponent>  snake;            //Snake body. [0]-snake head; last element in vector is snake tail; between is snake body;

    std::vector<IMoveDirection*> moveDirections;   //Snake movement direction. Stores MoveDirection concretions.

    Assets&                      refAssets;        //Reference to assets.


//Function members:
//getters & setters
public:
    std::vector<SnakeComponent>& getSnake();                                       //Getter for snake vector.
    const SnakeComponent         getSnakeHead()const;                              //Getter for snake head.
    const SnakeComponent         getSnakeBodyPart(const unsigned short argIndex);  //Getter for single snake body part.

public:
    void createSnake(const sf::Vector2f argPosition);       //Creates initial snake body(4 parts). Position is the position of snake head.

    void updateSnakeHead(const std::string argDirection);   //Updates snake head sprite when direction changes.

    void moveSnake(const std::string argDirection);         //Snake movement.

    void updateSnakeTail();                                 //Updates snake tail sprite.

    void growSnake();                                       //Adds 1 body part to snake body.

//new round restart snake
    void newRoundRestartSnake(std::string&    argMoveDirection,    //When life lost, snake restarts at the middle of playing area. All body parts start at the same position.
                              unsigned short& argFrameCounter);

//restart
    void restart(const sf::Vector2f argPosition);           //Sets all variables to default values. Used in Game class to restart the game.

//render
    void render(sf::RenderWindow& argWindow);               //Render.


//Constructor-Destructor:
public:
    Snake(Assets& argAssets);
    virtual ~Snake();
};

#endif // SNAKE_H
