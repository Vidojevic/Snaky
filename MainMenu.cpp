#include "MainMenu.h"

MainMenu::MainMenu(EntityCreator& argEntityCreator)
{
    mainMenuOptions.reserve(5);

    isCredits  = false;
    isRankings = false;

    //font init
    font.loadFromFile("assets/fonts/font0.ttf");

    //mainMenuOptions init
    unsigned short _offset = 0;
    for(unsigned short i=0; i < 5; ++i)
    {
        mainMenuOptions.emplace_back(OptionComponent());
        mainMenuOptions.back().isActive = true;
        mainMenuOptions.back().option.setFont(font);
        mainMenuOptions.back().option.setPosition(60,270 + _offset);
        mainMenuOptions.back().option.setCharacterSize(40);
        mainMenuOptions.back().option.setFillColor(sf::Color::White);
        mainMenuOptions.back().option.setOutlineColor(sf::Color::Black);
        mainMenuOptions.back().option.setOutlineThickness(1);
        _offset += 55;
    }

    mainMenuOptions[0].option.setString("Start Game");
    mainMenuOptions[1].option.setString("Rankings");
    mainMenuOptions[2].option.setString("Credits");
    mainMenuOptions[3].option.setString("Quit Game");
    mainMenuOptions[4].option.setString("back");
    mainMenuOptions[4].option.setCharacterSize(35);
    mainMenuOptions[4].option.setPosition(sf::Vector2f(60,560));
    mainMenuOptions[4].isActive = false;

    //credits
    credits = argEntityCreator.createCredits(sf::Vector2f(60,270));
}

MainMenu::~MainMenu()
{
}


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

void MainMenu::render(sf::RenderWindow& argWindow)
{
    //main menu
    for(OptionComponent& i: mainMenuOptions)
    {
        if(i.isActive)
        {
            argWindow.draw(i.option);
        }
        else
            ;
    }
    //rankings
    if(isRankings)
    {
        rankings.renderScore(argWindow);
    }
    else
        ;
    //player input name(Rankings)
    rankings.renderInputName(argWindow);
    //credits
    if(isCredits)
    {
        argWindow.draw(credits);
    }
    else
        ;
}














