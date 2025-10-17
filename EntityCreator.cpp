#include "EntityCreator.h"

EntityCreator::EntityCreator(Assets& argAssets)
                             : refAssets(argAssets)
{

}

EntityCreator::~EntityCreator()
{
}


///--------------------------------------------------------------------  F U N C T I O N S  -------------------------------------------------------------------------------------------------------

///CreatePlayArea
sf::Sprite* EntityCreator::createPlayArea()
{
    sf::Sprite* _playArea = new sf::Sprite();
    _playArea->setTexture(*refAssets.getPlayArea());
    _playArea->setPosition(500,265);

    return _playArea;
}


///CreateBackground
sf::Sprite* EntityCreator::createBackground()
{
    sf::Sprite* _background = new sf::Sprite();
    _background->setTexture(*refAssets.getBackground());
    _background->setPosition(0,0);

    return _background;
}


///CreateHealthRed
sf::Sprite* EntityCreator::createHealthRed()
{
    sf::Sprite* _healthRed = new sf::Sprite();
    _healthRed->setTexture(*refAssets.getHealthRed());
    _healthRed->setPosition(1290,290);

    return _healthRed;
}


///CreateHealthBlack
sf::Sprite* EntityCreator::createHealthBlack()
{
    sf::Sprite* _healthBlack = new sf::Sprite();
    _healthBlack->setTexture(*refAssets.getHealthBlack());
    _healthBlack->setPosition(1290,290);

    return _healthBlack;
}


///CreateLootApple
LootComponents* EntityCreator::createLootApple(const sf::Vector2f argPosition)
{
    LootComponents* _apple = new LootApple;
    _apple->sprite.setTexture(*refAssets.getLootApple());
    _apple->sprite.setPosition(argPosition);

    return _apple;
}


///CreateLootPizza
LootComponents* EntityCreator::createLootPizza(const sf::Vector2f argPosition)
{
    LootComponents* _pizza = new LootPizza;
    _pizza->sprite.setTexture(*refAssets.getLootPizza());
    _pizza->sprite.setPosition(argPosition);

    return _pizza;
}


///CreateLootIcecream
LootComponents* EntityCreator::createLootIcecream(const sf::Vector2f argPosition)
{
    LootComponents* _icecream = new LootIcecream;
    _icecream->sprite.setTexture(*refAssets.getLootIcecream());
    _icecream->sprite.setPosition(argPosition);

    return _icecream;
}


///CreateCredits
sf::Sprite EntityCreator::createCredits(const sf::Vector2f argPosition)
{
    sf::Sprite _sprite;
    _sprite.setTexture(*refAssets.getCreditsTexture());
    _sprite.setPosition(argPosition);

    return _sprite;
}

















