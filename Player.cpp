#include "Player.h"

/*Player::Player()
{
}

Player::~Player()
{
}*/


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

//GetScore, SetScore
const unsigned short Player::getScore()const
{
    return this->score;
}
void Player::setScore(const unsigned short argScore)
{
    this->score = argScore;
}

//GetHealth, SetHealth
const unsigned short Player::getHealth()const
{
    return this->health;
}
void Player::setHealth(const unsigned short argHealth)
{
    this->health = argHealth;
}

//GetLevel, GetHealth
const unsigned short Player::getLevel()const
{
    return this->level;
}
void Player::setLevel(const unsigned short argLevel)
{
    this->level = argLevel;
}


///UpdateScore
void Player::updateScore(const unsigned short argScore)
{
    this->score += argScore;
}


///UpdateHealth
void Player::updateHealth()
{
    --this->health;
}


///UpdateLevel
void Player::updateLevel()
{
    ++this->level;
}


///Restart
void Player::restart()
{
    score  = 0;
    health = 2;
    level  = 1;
}



















