#include "Game.h"

Game::Game()
           : entityCreator(assets), snake(assets), graphicalInterface(entityCreator), mainMenu(entityCreator)
{
    playerInputDirection = "right";
    currentMoveDirection = "right";
    currGameSpeed        = 10;
    frameCounter         = 0;
    isMousePressed       = false;
    isLifeLost           = false;
}

Game::~Game()
{
}


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

///Run
void Game::run(sf::RenderWindow& argWindow)
{
//srand
    srand(time(NULL));
//event
    sf::Event event;

//snake init
    snake.createSnake(sf::Vector2f(930,565));   //arg: position of snake head.
//loot init
    lootGenerator.restart(snake, entityCreator);

    argWindow.setKeyRepeatEnabled(false);

    ///main loop begin
    while(argWindow.isOpen())
    {
        //event loop
        while(argWindow.pollEvent(event))
        {
            //if high score, enter player name, else game over countdown
            if(mainMenu.rankings.getIsHighScore())
            {
                mainMenu.rankings.enterName(event);
            }
            else
                ;
        }


        //main menu
        if(gameState.getIsMainMenu())
        {
            //mouse position
            sf::Vector2i mousePos(sf::Mouse::getPosition(argWindow));         //Taking mouse position relative to view window.
            sf::Vector2f worldPos = argWindow.mapPixelToCoords(mousePos);     //Converting mouse position to coordinates relative to world.

            //option text change color if mouse hovers over option text
            textChangeColorMainMenu(worldPos);
            //player mouse input(is left mouse button pressed)
            mouseInput();
            //main menu option selection
            if(isMousePressed)
            {
                isMousePressed = false;
                optionSelection(worldPos, argWindow);
            }
            else
                ;
        }
        //play game
        else if(gameState.getIsPlayGame())
        {
            //player keyboard input
            keyboardInput();

            //if life not lost: move snake at game speed
            if(!isLifeLost)
            {
                if(gameSpeed())
                {
                    //update currentMoveDirection with player input
                    currentMoveDirection = playerInputDirection;

                    //move snaky
                    snake.updateSnakeHead(currentMoveDirection);
                    snake.moveSnake(currentMoveDirection);
                    snake.updateSnakeTail();

                    //eat snaky
                    snakyEat();

                    //collision
                    collisionDetectionAndResolution();
                }
                else
                    ;
            }
            //if life lost: if both lives lost- game over countdown; else- start new round countdown
            else
            {
                if(player.getHealth() == 0 && !mainMenu.rankings.getIsHighScore())
                {
                    gameOver();
                }
                else if(player.getHealth() != 0)
                {
                    startNewRound();
                }
                else
                    ;
            }
        }
        else
            ;



        ///RENDERING
        argWindow.clear(sf::Color::Black);

        //graphical interface
        graphicalInterface.render(argWindow);
        //snake and loot
        if(gameState.getIsPlayGame() || isLifeLost)
        {
            snake.render(argWindow);
            lootGenerator.render(argWindow);
        }
        else
            ;
        //new round countdown (must be used here, not possible in graphicalInterface.render function above because snake will be rendered after countdown and countdown will not be seen properly)
        if(graphicalInterface.getNewRoundPtr() != nullptr)
        {
            argWindow.draw(*graphicalInterface.getNewRoundPtr());
        }
        else
            ;
        //main menu
        mainMenu.render(argWindow);

        argWindow.display();
    }
    ///main loop end
}


///SnakyEat
void Game::snakyEat()
{
    //taking sprite bounds: snake head and loot
    sf::FloatRect _snakeHeadBounds = snake.getSnakeHead().sprite.getGlobalBounds();
    sf::FloatRect _lootBounds      = lootGenerator.getCurrentLoot()->sprite.getGlobalBounds();

    //if loot eaten by snake head, snake grows + score, new loot appears, graphical interfaces updates new values(score, level)
    if(_snakeHeadBounds.intersects(_lootBounds))
    {
        //snake grows, add 1 body part sprite
        snake.growSnake();
        //add player score
        player.updateScore(lootGenerator.getCurrentLoot()->scoreValue);
        //delete current loot, and create new loot
        lootGenerator.nextLoot(snake, entityCreator);
        //update graphical interface with new score value
        graphicalInterface.updateScore(player);

        //check if level treshhold reached, if yes- level up, increase game speed
        if(isLevelTresholdReached())
        {
            //level up
            player.updateLevel();
            //update graphical interface with new level value
            graphicalInterface.updateLevel(player);
        }
        else
            ;
    }
    else
        ;
}


///IsLevelTresholdReached
const bool Game::isLevelTresholdReached()
{
    const unsigned short _levelTreshold = player.getLevel() * 2000;

    //check if treshold reached
    if(player.getScore() >= _levelTreshold)
        return true;
    else
        return false;
}


///CollisionDetectionAndResolution
void Game::collisionDetectionAndResolution()
{
    //check if collision detected between snake head and snake body
    unsigned short _vecSize = snake.getSnake().size();
    for(unsigned short i=1; i < _vecSize; ++i)      //starts from 1 because at index 0 is snake head
    {
        //if collision detected
        if(collision.isCollisionDetected(snake.getSnakeHead().sprite, snake.getSnakeBodyPart(i).sprite))
        {
            //collision resolution: resolves which side collision happened and returns snake to previous position
            collision.resolveCollision(snake, snake.getSnakeBodyPart(i).sprite);

            //reduce player health
            player.updateHealth();

            //reduce player health
            graphicalInterface.updateHealth(player, assets);

            //check if all life lost: if yes game over, else new round countdown
            if(player.getHealth() == 0)
            {
                //check if high score, if yes: open 'enter player name' section in Run function
                mainMenu.rankings.highScoreResolution(player.getScore());

                //create game over object
                graphicalInterface.gameOver();
            }
            else
            {
                //create new round countdown object, display new round countdown on screen
                graphicalInterface.createNewRoundCountdown();
            }

            //life lost: new round countdown
            isLifeLost = true;

            return;
        }
        else
            ;
    }

    //check if snake head outside playing area
    if(snake.getSnakeHead().sprite.getPosition().x < 510 || snake.getSnakeHead().sprite.getPosition().x > 1380 ||
       snake.getSnakeHead().sprite.getPosition().y < 355 || snake.getSnakeHead().sprite.getPosition().y > 775)
    {
        //return all snake body parts to previous position
        for(SnakeComponent& i: snake.getSnake())
        {
            i.sprite.setPosition(i.prevPos);
        }

        //reduce player health
        player.updateHealth();

        //update health on screen
        graphicalInterface.updateHealth(player, assets);

        //check if all life lost: if yes game over, else new round countdown
        if(player.getHealth() == 0)
        {
            //check if high score, if yes: open 'enter player name' section in Run function
            mainMenu.rankings.highScoreResolution(player.getScore());

            //create game over object
            graphicalInterface.gameOver();
        }
        else
        {
            //display new round countdown on screen
            graphicalInterface.createNewRoundCountdown();
        }

        //life lost: new round countdown
        isLifeLost = true;

        return;
    }
}


///StartNewRound
void Game::startNewRound()
{
    //if newRoundPtr pointer not nullptr(has text object), display countdown(after countdown text object is destroyed)
    if(graphicalInterface.getNewRoundPtr() != nullptr)
    {
        //start and display on screen new round countdown
        graphicalInterface.newRoundCountdown();
    }
    //when countdown ends, start new round(reset snake position)
    else
    {
        //life lost: new round countdown
        isLifeLost = false;

        //restart snake
        snake.newRoundRestartSnake(currentMoveDirection, frameCounter);     //resets all snake body parts to the same position, in center of play area.
    }
}


///GameOver
void Game::gameOver()
{
    //if newRoundPtr pointer not nullptr(game over text object created)
    if(graphicalInterface.getNewRoundPtr() != nullptr)
    {
        //display Game Over for 60 frames
        graphicalInterface.gameOverCountdown();
    }
    //when countdown ends, stop game, show main menu
    else
    {
        gameState.setIsPlayGame(false);
        gameState.setIsMainMenu(true);
        //show main menu
        setMainMenuOptionsState(true);
    }
}


///MouseInput
void Game::mouseInput()
{
    //if left mouse pressed
    if(sf::Mouse::isButtonPressed(sf::Mouse::Left) && !isMousePressed)
    {
        isMousePressed = true;          //click happend
    }
    else
        ;
}


///KeyboardInput
void Game::keyboardInput()
{
    //move snaky in desired direction but forbid moving snaky in opposite direction of current direction
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::Left) && currentMoveDirection != "right")
    {
        playerInputDirection = "left";
    }
    else if(sf::Keyboard::isKeyPressed(sf::Keyboard::Right) && currentMoveDirection != "left")
    {
        playerInputDirection = "right";
    }
    else if(sf::Keyboard::isKeyPressed(sf::Keyboard::Up) && currentMoveDirection != "down")
    {
        playerInputDirection = "up";
    }
    else if(sf::Keyboard::isKeyPressed(sf::Keyboard::Down) && currentMoveDirection != "up")
    {
        playerInputDirection = "down";
    }
    else
        ;
}


///GameSpeed
const bool Game::gameSpeed()
{
    if(frameCounter == currGameSpeed)
    {
        frameCounter = 0;
        return true;
    }
    else
    {
        ++frameCounter;
        return false;
    }
}


///RestartGame
void Game::restartGame()
{
    playerInputDirection = "right";
    currentMoveDirection = "right";
    currGameSpeed        = 10;
    frameCounter         = 0;
    isMousePressed       = false;
    isLifeLost           = false;

    graphicalInterface.restart(assets);
    lootGenerator.restart(snake, entityCreator);
    player.restart();
    snake.restart(sf::Vector2f(960,565));
}


///TextChangeColorMainMenu
void Game::textChangeColorMainMenu(const sf::Vector2f argMousePosition)
{
    //if mouse enters menu area
    if((argMousePosition.x > 10 && argMousePosition.x < 450) && (argMousePosition.y > 150 && argMousePosition.y < 800))
    {
        for(OptionComponent& i: mainMenu.mainMenuOptions)
        {
            //if mouse over text, change color
            if(i.option.getGlobalBounds().contains(argMousePosition))
            {
                i.option.setFillColor(sf::Color::Green);
            }
            else
            {
                i.option.setFillColor(sf::Color::White);
            }
        }
    }
    else
        ;

}


///OptionSelection
void Game::optionSelection(const sf::Vector2f argMousePosition, sf::RenderWindow& argWindow)
{
    //start game
    if(mainMenu.mainMenuOptions[0].isActive && mainMenu.mainMenuOptions[0].option.getGlobalBounds().contains(argMousePosition))
    {
        //reset text colot to default
        mainMenu.mainMenuOptions[0].option.setFillColor(sf::Color::White);
        //start game
        gameState.setIsMainMenu(false);
        gameState.setIsPlayGame(true);
        //hide main menu options
        setMainMenuOptionsState(false);
        //start new game
        restartGame();
    }
    //rankings
    else if(mainMenu.mainMenuOptions[1].isActive && mainMenu.mainMenuOptions[1].option.getGlobalBounds().contains(argMousePosition))
    {
        //reset text colot to default
        mainMenu.mainMenuOptions[1].option.setFillColor(sf::Color::White);
        //hide main menu options
        setMainMenuOptionsState(false);
        //show 'back' option
        mainMenu.mainMenuOptions[4].isActive = true;

        //load rankings from file
        mainMenu.rankings.loadRankingsFromFile();

        mainMenu.isRankings = true;
    }
    //credits
    else if(mainMenu.mainMenuOptions[2].isActive && mainMenu.mainMenuOptions[2].option.getGlobalBounds().contains(argMousePosition))
    {
        //reset text colot to default
        mainMenu.mainMenuOptions[2].option.setFillColor(sf::Color::White);
        //hide main menu options
        setMainMenuOptionsState(false);
        //show 'back' option
        mainMenu.mainMenuOptions[4].isActive = true;

        mainMenu.isCredits = true;
    }
    //quit game
    else if(mainMenu.mainMenuOptions[3].isActive && mainMenu.mainMenuOptions[3].option.getGlobalBounds().contains(argMousePosition))
    {
        //quit game
        argWindow.close();
    }
    //back
    else if(mainMenu.mainMenuOptions[4].isActive && mainMenu.mainMenuOptions[4].option.getGlobalBounds().contains(argMousePosition))
    {
        mainMenu.isRankings = false;
        mainMenu.isCredits  = false;
        mainMenu.mainMenuOptions[4].isActive = false;
        //show main menu options
        setMainMenuOptionsState(true);
    }
    else
        ;
}


///SetMainMenuOptionsState
void Game::setMainMenuOptionsState(const bool argState)
{
    for(unsigned short i=0; i < 4; ++i)
    {
        mainMenu.mainMenuOptions[i].isActive = argState;
    }
}
















