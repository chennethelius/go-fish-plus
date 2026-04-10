#pragma once

#include <string>
#include <vector>

#include "model/Deck.h"
#include "model/Player.h"

class Game {
public:
    Game();

    void start(const std::vector<std::string>& names);

    bool askForCard(int askerIdx, int targetIdx, Rank rank);
    void advanceTurn();

    bool isGameOver() const;
    const Player& winner() const;

    const std::vector<Player>& players() const { return players_; }
    int currentTurn() const { return currentTurn_; }
    const Deck& deck() const { return deck_; }

private:
    Deck deck_;
    std::vector<Player> players_;
    int currentTurn_ = 0;
};
