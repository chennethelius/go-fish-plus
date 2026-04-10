#pragma once

#include <vector>

#include "model/Card.h"

class Deck {
public:
    Deck();

    void shuffle();
    Card draw();
    bool empty() const;
    int size() const;

private:
    std::vector<Card> cards_;
};
