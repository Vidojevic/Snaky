#include <SFML/Graphics.hpp>

#ifndef OPTIONCOMPONENT_H
#define OPTIONCOMPONENT_H


class OptionComponent
{
public:
    sf::Text option;     //Main menu text option.
    bool     isActive;   //Is option active.


public:
    OptionComponent(){};
    virtual ~OptionComponent(){};
};

#endif // OPTIONCOMPONENT_H
