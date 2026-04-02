#include "Card.h"

Card::Card(CardType type, int value)
    : type(type), value(value) {}

const CardType& Card::type() const {
    return type;
}

int Card::value() const {
    return value;
}