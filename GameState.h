#ifndef GAMESTATE_H
#define GAMESTATE_H


class GameState
{
//Data members:
private:
    bool isMainMenu;      //Is Main Menu active.
    bool isPlayGame;      //New round state: When first life lost, game paused and countdown starts(3 seconds) for beggining of new round.


//Function members:
public:
    const bool getIsMainMenu()const;                 //Getter for isMainMenu state.
    void       setIsMainMenu(const bool argState);   //Setter for isMainMenu state.

    const bool getIsPlayGame()const;                 //Getter for isNewRound state.
    void       setIsPlayGame(const bool argState);   //Setter for isNewRound state.



//Constructor-Destructor:
public:
    GameState()
              : isMainMenu(true),
                isPlayGame(false) {};

    virtual ~GameState(){};
};

#endif // GAMESTATE_H
