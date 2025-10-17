#include <iostream>

#ifndef IMOVEDIRECTION_H
#define IMOVEDIRECTION_H


class IMoveDirection
{
public:
    virtual void updateSnakeHead() = 0;    //Updates snake head sprite according to new movement direction.
    virtual void moveSnake()       = 0;    //Moves snake in new direction.

    virtual const std::string getTag()const = 0;     //Getter for tag.


//Constructor-Destructor:
public:
    IMoveDirection(){};
    virtual ~IMoveDirection(){};
};

#endif // IMOVEDIRECTION_H
