#include "ScoreComponent.h"

/*ScoreComponent::ScoreComponent()
{
}

ScoreComponent::~ScoreComponent()
{
}*/


///---------------------------------  S C O R E  C O M P O N E N T  -----------------------------------------------

//GetNameTxt
sf::Text& ScoreComponent::getNameTxt()
{
    return this->nameTxt;
}

//GetScoreTxt
sf::Text& ScoreComponent::getScoreTxt()
{
    return this->scoreTxt;
}
