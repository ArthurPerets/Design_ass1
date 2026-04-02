#pragma once
#include "Card.h"


class CannonCard : public Card {
public:
    CannonCard(int value) : Card(CardType::Cannon, value) {}
    std::string str() const override;
    void play(Game& game, Player& player) override;
};

class ChestCard : public Card {
public:
    ChestCard(int value) : Card(CardType::Chest, value) {}
    std::string str() const override;
    void play(Game& game, Player& player) override;
    void willAddToBank(Game& game, Player& player) override;
};

class KeyCard : public Card {
public:
    KeyCard(int value) : Card(CardType::Key, value) {}
    std::string str() const override;
    void play(Game& game, Player& player) override;
};

class SwordCard : public Card {
public:
    SwordCard(int value) : Card(CardType::Sword, value) {}
    std::string str() const override;
    void play(Game& game, Player& player) override;
};

class HookCard : public Card {
public:
    HookCard(int value) : Card(CardType::Hook, value) {}
    std::string str() const override;
    void play(Game& game, Player& player) override;
};

class OracleCard : public Card {
public:
    OracleCard(int value) : Card(CardType::Oracle, value) {}
    std::string str() const override;
    void play(Game& game, Player& player) override;
};

class MapCard : public Card {
public:
    MapCard(int value) : Card(CardType::Map, value) {}
    std::string str() const override;
    void play(Game& game, Player& player) override;
};

class MermaidCard : public Card {
public:
    MermaidCard(int value) : Card(CardType::Mermaid, value) {}
    std::string str() const override;
    void play(Game& game, Player& player) override;
};

class KrakenCard : public Card {
public:
    KrakenCard(int value) : Card(CardType::Kraken, value) {}
    std::string str() const override;
    void play(Game& game, Player& player) override;
};