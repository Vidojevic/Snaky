#ifndef PLAYER_H
#define PLAYER_H


class Player
{
//Data members:
private:
    unsigned short score;        //Player total score.
    unsigned short health;       //Player health.
    unsigned short level;        //Player level.


//Function members:
public:
    const unsigned short getScore()const;                              //Getter for score.
    void                 setScore(const unsigned short argScore);      //Setter for score.

    const unsigned short getHealth()const;                             //Getter for health.
    void                 setHealth(const unsigned short argHealth);    //Setter for health.

    const unsigned short getLevel()const;                              //Getter for level.
    void                 setLevel(const unsigned short argLevel);      //Setter for level.

    void updateScore(const unsigned short argScore);       //Updates score with new score.
    void updateHealth();                                   //Updates health by decreasing health by 1.
    void updateLevel();                                    //Updates level by increasing level by 1.

//restart
    void restart();                                        //Sets all variables to default values. Used in Game class to restart the game.


//Constructor-Destructor:
public:
    Player()
           : score(0),
             health(2),
             level(1) {};

    virtual ~Player(){};
};

#endif // PLAYER_H
