#include "model/Card.h"

Card::Card(Rank rank, Suit suit) : rank_(rank), suit_(suit) {}

std::string Card::toString() const {
    // TODO: human-readable rendering (e.g. "Ace of Spades").
    return "";
}
