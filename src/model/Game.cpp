#include "model/Game.h"

namespace {
constexpr int kStartingHandSize = 7;
}

Game::Game() = default;

void Game::start(const std::vector<std::string>& names) {
    players_.clear();
    players_.reserve(names.size());
    for (const auto& name : names) {
        players_.emplace_back(name);
    }

    deck_.shuffle();

    // FR2: deal 7 cards to each player.
    for (int i = 0; i < kStartingHandSize; ++i) {
        for (auto& player : players_) {
            if (deck_.empty()) break;
            player.addCard(deck_.draw());
        }
    }

    currentTurn_ = 0;
}

bool Game::askForCard(int askerIdx, int targetIdx, Rank rank) {
    // TODO (FR3): if target has the rank, transfer all cards of that rank
    // to the asker and return true; otherwise return false ("go fish").
    (void)askerIdx;
    (void)targetIdx;
    (void)rank;
    return false;
}

void Game::advanceTurn() {
    if (players_.empty()) return;
    currentTurn_ = (currentTurn_ + 1) % static_cast<int>(players_.size());
}

bool Game::isGameOver() const {
    // TODO (Deliverable 3): FR6.
    return false;
}

const Player& Game::winner() const {
    // TODO (Deliverable 3): FR7 — return player with most books.
    return players_.front();
}
