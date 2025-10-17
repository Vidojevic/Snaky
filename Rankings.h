#include <SFML/Graphics.hpp>
#include "ScoreComponent.h"
#include <fstream>
#include <sstream>
#include <iostream>

#ifndef RANKINGS_H
#define RANKINGS_H


class Rankings
{
//Data Members:
private:
    std::vector<ScoreComponent> rankings;          //Stores 5 best ranking players.

    sf::Font                    font;              //Font.

    sf::Texture                 texture;           //Texture for inputFieldSprt sprite.
    sf::Sprite                  inputFieldSprt;    //Shows up at entering players name when high score reached.

    unsigned short              rankingIndex;      //Used to update score components in rankings vector. Updated in highScoreResolution function and used in enterName function.

    bool                        isHighScore;       //Enables entering player name if in top 5 scores. Used in Game->Run->event loop.

//player enter name
private:
    sf::String                  textString;        //
    sf::Text                    text;              //text displayed on screen when writing the player name(in Game->rendering section)


//Function Members:
public:
    sf::Sprite&     getInputFieldSprt();                                //Getter for inputFieldSprt sprite. Used for rendering in Game class.

    const bool      getIsHighScore()const;                              //Getter for isHighScore.
    void            setIsHighScore(const bool argState);                //Setter for isHighScore.

    sf::Text&       getText();                                          //Getter for text.

//
public:
    void loadRankingsFromFile();                                        //Loads 5 top scores from text file into ScoreComponent.text. Used in InGameMenu class in optionSelection->rankigs section.

    void enterName(sf::Event& argEvent);                                //Enter player name if in top 5 scores.

    void highScoreResolution(const unsigned int argTotalScore);         //Resolves if player has reached the top 5 scores. Used in gameOverDetection function in Game class.
private:
    void updateRankingsFile();                                          //Saves new high scores to file.

//render
public:
    void renderScore(sf::RenderWindow& argWindow);                      //Rendering ranking score board.
    void renderInputName(sf::RenderWindow& argWindow);                  //Render player input name.


//Constructor-Destructor:
public:
    Rankings();
    virtual ~Rankings();
};

#endif // RANKINGS_H
