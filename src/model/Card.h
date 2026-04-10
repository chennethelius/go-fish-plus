#pragma once

#include <string>

enum class Rank {
    Two, Three, Four, Five, Six, Seven, Eight, Nine, Ten,
    Jack, Queen, King, Ace
};

enum class Suit {
    Clubs, Diamonds, Hearts, Spades
};

class Card {
public:
    Card(Rank rank, Suit suit);

    Rank rank() const { return rank_; }
    Suit suit() const { return suit_; }

    std::string toString() const;

private:
    Rank rank_;
    Suit suit_;
};
