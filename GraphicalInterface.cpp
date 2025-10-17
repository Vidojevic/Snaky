#include "GraphicalInterface.h"

GraphicalInterface::GraphicalInterface(EntityCreator& argEntityCreator)
{
    //font init
    font.loadFromFile("assets/fonts/font0.ttf");

    //currScore init
    currScore.setFont(font);
    currScore.setString("SCORE: 0");
    currScore.setPosition(520,290);
    currScore.setCharacterSize(33);
    currScore.setFillColor(sf::Color::White);
    currScore.setOutlineColor(sf::Color::Black);
    currScore.setOutlineThickness(1);

    //currLevel init
    currLevel.setFont(font);
    currLevel.setString("LEVEL: 1");
    currLevel.setPosition(870,290);
    currLevel.setCharacterSize(33);
    currLevel.setFillColor(sf::Color::White);
    currLevel.setOutlineColor(sf::Color::Black);
    currLevel.setOutlineThickness(1);

    newRoundPtr  = nullptr;
    countdown    = 2;
    frameCounter = 0;

    //background
    background = *argEntityCreator.createBackground();
    //playArea init
    playArea = *argEntityCreator.createPlayArea();

    //health
    unsigned short _offset = 0;
    for(unsigned short i=0; i < 2; ++i)
    {
        health[i] = *argEntityCreator.createHealthRed();
        health[i].setPosition(health[i].getPosition().x + _offset, health[i].getPosition().y);
        _offset += 55;
    }
}

GraphicalInterface::~GraphicalInterface()
{
    //newRoundPtr ptr
    if(newRoundPtr != nullptr)
    {
        delete newRoundPtr;
        newRoundPtr = nullptr;
    }
    else
        ;
}


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

//GetNewRoundPtr
const sf::Text* GraphicalInterface::getNewRoundPtr()const
{
    return newRoundPtr;
}


///UpdateScore
void GraphicalInterface::updateScore(Player& argPlayer)
{
    //update currScore
    currScore.setString("SCORE: " + std::to_string(argPlayer.getScore()));
}


///UpdateLevel
void GraphicalInterface::updateLevel(Player& argPlayer)
{
    //update currLevel
    currLevel.setString("LEVEL: " + std::to_string(argPlayer.getLevel()));
}


///UpdateHealth
void GraphicalInterface::updateHealth(Player& argPlayer, Assets& argAssets)
{
    if(argPlayer.getHealth() == 1)
    {
        health[1].setTexture(*argAssets.getHealthBlack());
    }
    else if(argPlayer.getHealth() == 0)
    {
        health[0].setTexture(*argAssets.getHealthBlack());
        health[1].setTexture(*argAssets.getHealthBlack());
    }
    else
        ;
}


///NewRoundCountdown
void GraphicalInterface::newRoundCountdown()
{
    ++frameCounter;

    //when countdown ends, delete text object, set all values to default
    if(countdown == -1)
    {
        //delete text object
        delete newRoundPtr;
        newRoundPtr = nullptr;
        //reset countdown value
        countdown = 2;
        //reset frameCounter
        frameCounter = 0;
    }
    //every second change text state
    else if(frameCounter == 60)
    {
        //when countdown = 0, dont display zero
        if(countdown == 0)
        {
            --countdown;
            frameCounter = 0;
            return;
        }
        else
        {
            //change text state
            newRoundPtr->setString("GET READY! \n      " + std::to_string(countdown));
            --countdown;
            frameCounter = 0;
        }
    }
    else
        ;
}


///CreateNewRoundCountdown
void GraphicalInterface::createNewRoundCountdown()
{
    newRoundPtr = new sf::Text();
    newRoundPtr->setFont(font);
    newRoundPtr->setString("GET READY! \n      3");
    newRoundPtr->setPosition(830,470);
    newRoundPtr->setCharacterSize(40);
    newRoundPtr->setFillColor(sf::Color::White);
    newRoundPtr->setOutlineColor(sf::Color::Black);
    newRoundPtr->setOutlineThickness(1);
}


///GameOver
void GraphicalInterface::gameOver()
{
    newRoundPtr = new sf::Text();
    newRoundPtr->setFont(font);
    newRoundPtr->setString("GAME OVER");
    newRoundPtr->setPosition(830,470);
    newRoundPtr->setCharacterSize(40);
    newRoundPtr->setFillColor(sf::Color::White);
    newRoundPtr->setOutlineColor(sf::Color::Black);
    newRoundPtr->setOutlineThickness(1);
}


///GameOverCountdown
void GraphicalInterface::gameOverCountdown()
{
    //when countdown ends, delete text object, set all values to default
    if(frameCounter == 120)
    {
        //delete text object
        delete newRoundPtr;
        newRoundPtr = nullptr;
        //reset frameCounter
        frameCounter = 0;
    }
    else
    {
        ++frameCounter;
    }
}


///Restart
void GraphicalInterface::restart(Assets& argAssets)
{
    //score
    currScore.setString("SCORE: 0");
    //level
    currLevel.setString("LEVEL: 1");
    //health
    for(unsigned short i=0; i < 2; ++i)
    {
        health[i].setTexture(*argAssets.getHealthRed());
    }
}


///Render
void GraphicalInterface::render(sf::RenderWindow& argWindow)
{
    argWindow.draw(background);
    argWindow.draw(playArea);
    argWindow.draw(currScore);
    argWindow.draw(currLevel);

    //new round countdown is rendered in Game class//

    //health
    for(unsigned short i=0; i < 2; ++i)
    {
        argWindow.draw(health[i]);
    }
}

























