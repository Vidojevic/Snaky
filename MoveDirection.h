#include <SFML/Graphics.hpp>
#include "IMoveDirection.h"
#include "Assets.h"
#include "SnakeComponent.h"

#ifndef MOVEDIRECTION_H
#define MOVEDIRECTION_H


class MoveDirection
{
//Constructor-Destructor:
public:
    MoveDirection(){};
    virtual ~MoveDirection(){};
};


///--------------------------------------------------------------  M O V E  D I R E C T I O N  R I G H T  -------------------------------------------------------------------------------------------
class moveDirectionRight : public IMoveDirection
{
//Data members:
private:
    std::string                  tag;             //Tag.
    std::vector<SnakeComponent>& refSnake;        //Reference to snake vector from Snake class.
    Assets&                      refAssets;       //Reference to assets.

//Function members:
public:
    void updateSnakeHead()override;               //Updates snake head sprite according to new movement direction.
    void moveSnake()override;                     //moves snake in new direction. Snake head leads the way, other body parts are updated to previous body part position.

    const std::string getTag()const override;     //Getter for tag.


//Constructor-Destructor:
public:
    moveDirectionRight(std::vector<SnakeComponent>& argSnake, Assets& argAssets)
                       : tag("right"),
                         refSnake(argSnake),
                         refAssets(argAssets) {};

    virtual ~moveDirectionRight(){};
};


///--------------------------------------------------------------  M O V E  D I R E C T I O N  L E F T  ---------------------------------------------------------------------------------------------
class moveDirectionLeft : public IMoveDirection
{
//Data members:
private:
    std::string                  tag;               //Tag.
    std::vector<SnakeComponent>& refSnake;          //Reference to snake vector from Snake class.
    Assets&                      refAssets;         //Reference to assets.

//Function members:
public:
    void updateSnakeHead()override;                 //Updates snake head sprite according to new movement direction.
    void moveSnake()override;                       //moves snake in new direction. Snake head leads the way, other body parts are updated to previous body part position.

    const std::string getTag()const override;       //Getter for tag.


//Constructor-Destructor:
public:
    moveDirectionLeft(std::vector<SnakeComponent>& argSnake, Assets& argAssets)
                      : tag("left"),
                        refSnake(argSnake),
                        refAssets(argAssets) {};

    virtual ~moveDirectionLeft(){};
};


///--------------------------------------------------------------  M O V E  D I R E C T I O N  U P  -------------------------------------------------------------------------------------------------
class moveDirectionUp : public IMoveDirection
{
//Data members:
private:
    std::string                  tag;              //Tag.
    std::vector<SnakeComponent>& refSnake;         //Reference to snake vector from Snake class.
    Assets&                      refAssets;        //Reference to assets.

//Function members:
public:
    void updateSnakeHead()override;                //Updates snake head sprite according to new movement direction.
    void moveSnake()override;                      //moves snake in new direction. Snake head leads the way, other body parts are updated to previous body part position.

    const std::string getTag()const override;      //Getter for tag.


//Constructor-Destructor:
public:
    moveDirectionUp(std::vector<SnakeComponent>& argSnake, Assets& argAssets)
                    : tag("up"),
                      refSnake(argSnake),
                      refAssets(argAssets) {};

    virtual ~moveDirectionUp(){};
};


///--------------------------------------------------------------  M O V E  D I R E C T I O N  D O W N  -------------------------------------------------------------------------------------------------
class moveDirectionDown : public IMoveDirection
{
//Data members:
private:
    std::string                  tag;                 //Tag.
    std::vector<SnakeComponent>& refSnake;            //Reference to snake vector from Snake class.
    Assets&                      refAssets;           //Reference to assets.

//Function members:
public:
    void updateSnakeHead()override;                   //Updates snake head sprite according to new movement direction.
    void moveSnake()override;                         //moves snake in new direction. Snake head leads the way, other body parts are updated to previous body part position.

    const std::string getTag()const override;         //Getter for tag.


//Constructor-Destructor:
public:
    moveDirectionDown(std::vector<SnakeComponent>& argSnake, Assets& argAssets)
                    : tag("down"),
                      refSnake(argSnake),
                      refAssets(argAssets) {};

    virtual ~moveDirectionDown(){};
};





#endif // MOVEDIRECTION_H








