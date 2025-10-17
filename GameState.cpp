#include "GameState.h"

/*GameState::GameState()
{
}

GameState::~GameState()
{
}*/


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

//GetIsMainMenu, SetIsMainMenu
const bool GameState::getIsMainMenu()const
{
    return this->isMainMenu;
}
void GameState::setIsMainMenu(const bool argState)
{
    this->isMainMenu = argState;
}

//GetNewRound, SetNewRound
const bool GameState::getIsPlayGame()const
{
    return this->isPlayGame;
}
void GameState::setIsPlayGame(const bool argState)
{
    this->isPlayGame = argState;
}


