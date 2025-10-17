#include <SFML/Graphics.hpp>

#ifndef SCORECOMPONENT_H
#define SCORECOMPONENT_H


class ScoreComponent
{
//Data Members:
public:
    unsigned short place;          //Place on ranking board.
    std::string    name;           //Player name.
    unsigned int   score;          //Player score.
    sf::Text       nameTxt;        //Used to display tag, name on screen.
    sf::Text       scoreTxt;       //Used to display score on screen.


//Function Members:
public:
    sf::Text& getNameTxt();
    sf::Text& getScoreTxt();


//Constructor-Destructor:
public:
    ScoreComponent(const unsigned short argPlace)
                   : place(argPlace) {};

    virtual ~ScoreComponent() {};
};

#endif // SCORECOMPONENT_H
