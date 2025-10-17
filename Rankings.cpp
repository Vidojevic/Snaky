#include "Rankings.h"

Rankings::Rankings()
{
    rankings.reserve(5);

    rankingIndex = 0;
    isHighScore  = false;

    //font init
    font.loadFromFile("assets/fonts/font0.ttf");

    //texture init
    texture.loadFromFile("assets/rankings/inputField.png");

    //inputFieldSprt
    inputFieldSprt.setTexture(texture);
    inputFieldSprt.setPosition(150,250);

    unsigned short offset = 0;
    //rankings vec init
    for(unsigned short i=0; i < 5; ++i)
    {
        rankings.emplace_back(ScoreComponent(i+1));
        rankings.back().name = "";
        rankings.back().score = 0;

        //nameText
        rankings.back().getNameTxt().setFont(font);
        rankings.back().getNameTxt().setPosition(60, 270 + offset);
        rankings.back().getNameTxt().setCharacterSize(40);
        rankings.back().getNameTxt().setFillColor(sf::Color::White);
        rankings.back().getNameTxt().setOutlineColor(sf::Color::Black);
        rankings.back().getNameTxt().setOutlineThickness(1);
        //scoreText
        rankings.back().getScoreTxt().setFont(font);
        rankings.back().getScoreTxt().setPosition(330, 270 + offset);
        rankings.back().getScoreTxt().setCharacterSize(40);
        rankings.back().getScoreTxt().setFillColor(sf::Color::White);
        rankings.back().getScoreTxt().setOutlineColor(sf::Color::Black);
        rankings.back().getScoreTxt().setOutlineThickness(1);

        offset += 50;
    }

    //player enter name
    textString = "";

    text.setFont(font);
    text.setString(textString);
    text.setPosition(170,315);
    text.setCharacterSize(60);
    text.setFillColor(sf::Color::White);
    text.setOutlineColor(sf::Color::Black);
    text.setOutlineThickness(1);
}

Rankings::~Rankings()
{
}



///--------------------------------------------------------------------  F U N C T I O N S  ------------------------------------------------------------------------------------------------

//GetIsHighScore, SetIsHighScore
const bool Rankings::getIsHighScore()const
{
    return this->isHighScore;
}
void Rankings::setIsHighScore(const bool argState)
{
    this->isHighScore = argState;
}

//GetText
sf::Text& Rankings::getText()
{
    return this->text;
}

//GetInputFieldSprt
sf::Sprite& Rankings::getInputFieldSprt()
{
    return this->inputFieldSprt;
}


///LoadRankingsFromFile
void Rankings::loadRankingsFromFile()
{
    std::ifstream _inputFile;
    _inputFile.open("assets/rankings/rankings.txt");

    std::string    _line;
    unsigned short _index = 0;
    while (std::getline(_inputFile, _line))
    {
        std::istringstream _parseLine(_line);
        while(_parseLine >> rankings[_index].name
                         >> rankings[_index].score)
        {
            //if still no score in rankings, just write the ranking number
            if(rankings[_index].score == 0)
            {
                rankings[_index].nameTxt.setString(std::to_string(_index+1) + ". ");
            }
            else
            {
                //update name text
                rankings[_index].nameTxt.setString(std::to_string(_index+1) + ". " + rankings[_index].name);

                //update score text
                rankings[_index].scoreTxt.setString(std::to_string(rankings[_index].score));
            }
        }

        ++_index;
    }

    _inputFile.close();
}



///EnterName
void Rankings::enterName(sf::Event& argEvent)
{
    if(argEvent.type == sf::Event::TextEntered)
    {
        //if enter pressed, write new rankings to file and exit event loop 'enter name' section in Game class
        if(argEvent.text.unicode == 13)       //handle 'enter'
        {
           isHighScore = false;
           //store player input in name. if player didnt enter any character: name '-----'
           if(text.getString().isEmpty())
           {
               //update player name
               rankings[rankingIndex].name = "-----";
           }
           else
           {
               //update player name
               rankings[rankingIndex].name = text.getString();
           }
           //update ranking file
           updateRankingsFile();
        }
        //if only space entered without characters, do nothing
        else if(argEvent.text.unicode == 32)     //handle 'space'
        {
            ;
        }
        //if input more then 5 characters, stop input and alow only backspace to delete characters
        else if(textString.getSize() == 5)
        {
            if(argEvent.text.unicode == '\b') // Handle backspace, erasing characters
            {
                textString.erase(textString.getSize() - 1);
                //update text
                text.setString(textString);
            }
            else
                ;
        }
        else if(argEvent.text.unicode < 128) // Only handle ASCII characters for simplicity
        {
            if(argEvent.text.unicode == '\b') // Handle backspace, erasing characters
            {
                if(!textString.isEmpty())
                {
                    textString.erase(textString.getSize() - 1);
                }
                else
                    ;
            }
            else
            {
                textString += static_cast<char>(argEvent.text.unicode);
            }

            //update text
            text.setString(textString);
        }
        else
            ;
    }
    else
        ;
}


///HighScoreResolution
void Rankings::highScoreResolution(const unsigned int argTotalScore)
{
    unsigned short _vecSize = rankings.size();
    for(unsigned short i=0; i < _vecSize; ++i)
    {
        if(argTotalScore > rankings[i].score)
        {
            isHighScore  = true;
            rankingIndex = i;

            //update ranking table(move all scores 1 place down, including the one that is replaced with new high score).
            //Beginning from the end of vector and moving till the replaced rank.
            for(unsigned short j=_vecSize - 1; j > rankingIndex; --j)
            {
                rankings[j].name  = rankings[j-1].name;
                rankings[j].score = rankings[j-1].score;
            }

            //update score in rankings vector element
            rankings[i].score = argTotalScore;

            //clear textString and text before writing new name
            textString.clear();
            text.setString("");

            return;
        }
        else
            ;
    }
}


///UpdateRankingsFile
void Rankings::updateRankingsFile()
{
    std::ofstream outFile("assets/rankings/rankings.txt");

    for(ScoreComponent& i: rankings)
    {
        outFile << i.name << " " << std::to_string(i.score) << "\n";
    }

    outFile.close();
}


///RenderScore
void Rankings::renderScore(sf::RenderWindow& argWindow)
{
    //score board
    for(const ScoreComponent& i: rankings)
    {
        argWindow.draw(i.nameTxt);
        argWindow.draw(i.scoreTxt);
    }
}


///RenderInputName
void Rankings::renderInputName(sf::RenderWindow& argWindow)
{
    //enter player name field if high score
    if(isHighScore)
    {
        argWindow.draw(inputFieldSprt);
        argWindow.draw(text);
    }
    else
        ;
}













