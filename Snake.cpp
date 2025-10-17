#include "Snake.h"

Snake::Snake(Assets& argAssets)
             : refAssets(argAssets)
{
    snake.reserve(300);
    moveDirections.reserve(4);

    //moveDirections init
    moveDirections.emplace_back(new moveDirectionRight(snake, refAssets));
    moveDirections.emplace_back(new moveDirectionLeft(snake, refAssets));
    moveDirections.emplace_back(new moveDirectionUp(snake, refAssets));
    moveDirections.emplace_back(new moveDirectionDown(snake, refAssets));
}

Snake::~Snake()
{
    //moveDirections
    for(IMoveDirection*& i: moveDirections)
    {
        delete i;
        i = nullptr;
    }
    moveDirections.clear();
}


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

//GetSnake
std::vector<SnakeComponent>& Snake::getSnake()
{
    return this->snake;
}

//GetSnakeHead
const SnakeComponent Snake::getSnakeHead()const
{
    return this->snake[0];
}

//GetSnakeBodyPart
const SnakeComponent Snake::getSnakeBodyPart(const unsigned short argIndex)
{
    return this->snake[argIndex];
}


///CreateSnake
void Snake::createSnake(const sf::Vector2f argPosition)
{
    for(unsigned short i=0; i < 4; ++i)
    {
        snake.emplace_back(SnakeComponent());
    }

    //snake head
    snake[0].sprite.setTexture(*refAssets.getSnakeHeadRight());
    snake[0].sprite.setPosition(argPosition);
    snake[0].prevPos = argPosition;
    //snake body
    snake[1].sprite.setTexture(*refAssets.getSnakeBody());
    snake[1].sprite.setPosition(argPosition);
    snake[1].prevPos = sf::Vector2f(argPosition);
    //snake body
    snake[2].sprite.setTexture(*refAssets.getSnakeBody());
    snake[2].sprite.setPosition(argPosition);
    snake[2].prevPos = sf::Vector2f(argPosition);
    //snake tail
    snake[3].sprite.setTexture(*refAssets.getSnakeTailLeft());
    snake[3].sprite.setPosition(argPosition);
    snake[3].prevPos = sf::Vector2f(argPosition);
}


///UpdateSnakeHead
void Snake::updateSnakeHead(const std::string argDirection)
{
    for(IMoveDirection*& i: moveDirections)
    {
        if(argDirection == i->getTag())
        {
            i->updateSnakeHead();
        }
    }
}


///MoveSnake
void Snake::moveSnake(const std::string argDirection)
{
    for(IMoveDirection*& i: moveDirections)
    {
        if(argDirection == i->getTag())
        {
            i->moveSnake();
        }
    }
}


///UpdateSnakeTail
void Snake::updateSnakeTail()
{
    unsigned short _index = (snake.size()) - 2;      //one element before last(snake tail is last element)
    //tail right
    if(snake[_index].sprite.getPosition().x < snake.back().sprite.getPosition().x)
    {
        snake.back().sprite.setTexture(*refAssets.getSnakeTailRight());
    }
    //tail left
    else if(snake[_index].sprite.getPosition().x > snake.back().sprite.getPosition().x)
    {
        snake.back().sprite.setTexture(*refAssets.getSnakeTailLeft());
    }
    //tail up
    else if(snake[_index].sprite.getPosition().y > snake.back().sprite.getPosition().y)
    {
        snake.back().sprite.setTexture(*refAssets.getSnakeTailUp());
    }
    //tail down
    else if(snake[_index].sprite.getPosition().y < snake.back().sprite.getPosition().y)
    {
        snake.back().sprite.setTexture(*refAssets.getSnakeTailDown());
    }
}


///GrowSnake
void Snake::growSnake()
{
    //take all info from tail
    const sf::Vector2f _tailCurrPos = snake.back().sprite.getPosition();
    const sf::Vector2f _tailPrevPos = snake.back().prevPos;

    //delete last element(tail)
    snake.pop_back();

    //add new body part and initialize
    snake.emplace_back(SnakeComponent());
    snake.back().sprite.setTexture(*snake[1].sprite.getTexture());
    snake.back().sprite.setPosition(_tailCurrPos);
    snake.back().prevPos = _tailPrevPos;

    //add tail again to the end of vector, and initialize
    snake.emplace_back(SnakeComponent());
    snake.back().sprite.setPosition(_tailPrevPos);
    snake.back().prevPos = _tailPrevPos;
    updateSnakeTail();                                  //update snake tail sprite.
}


///NewRoundRestartSnake
void Snake::newRoundRestartSnake(std::string& argMoveDirection, unsigned short& argFrameCounter)
{
    //reset Game class variables to default
    argMoveDirection = "right";
    argFrameCounter  = 0;

    //restart position
    sf::Vector2f _position = sf::Vector2f(930,565);

    //snake head
    snake[0].sprite.setTexture(*refAssets.getSnakeHeadRight());
    snake[0].sprite.setPosition(_position);
    snake[0].prevPos = _position;

    //snake body
    unsigned short _vecSize = snake.size();
    for(unsigned short i=0; i < _vecSize; ++i)
    {
        snake[i].sprite.setTexture(*refAssets.getSnakeBody());
        snake[i].sprite.setPosition(_position);
        snake[i].prevPos = sf::Vector2f(_position);
    }

    //snake tail
    snake.back().sprite.setTexture(*refAssets.getSnakeTailLeft());
    snake.back().sprite.setPosition(_position);
    snake.back().prevPos = sf::Vector2f(_position);
}


///Restart
void Snake::restart(const sf::Vector2f argPosition)
{
    //clear snake vector
    snake.clear();

    //create new snake
    createSnake(argPosition);
}


///Render
void Snake::render(sf::RenderWindow& argWindow)
{
    for(SnakeComponent& i: snake)
    {
        argWindow.draw(i.sprite);
    }
}















