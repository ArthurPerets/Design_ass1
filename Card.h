#pragma once
#include <string>
#include "CardCollection.h"

class Game;    
class Player;  

enum CardType {
    Cannon, Chest, Key, Sword, Hook, Oracle, Map, Mermaid, Kraken
};

class Card {
public:
    Card(CardType type, int value);
    virtual ~Card() {}

    const CardType& type() const;
    int value() const;

    virtual std::string str() const = 0;
    virtual void play(Game& game, Player& player) = 0;
    virtual void willAddToBank(Game& game, Player& player) {}  

protected:
    CardType type;
    int value;
};