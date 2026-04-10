#pragma once

#include <string>
#include <vector>

#include "model/Card.h"

class Player {
public:
    explicit Player(std::string name);

    const std::string& name() const { return name_; }
    const std::vector<Card>& hand() const { return hand_; }
    int books() const { return books_; }

    void addCard(Card card);
    bool hasRank(Rank rank) const;
    std::vector<Card> takeAllOfRank(Rank rank);
    void checkForBooks();

private:
    std::string name_;
    std::vector<Card> hand_;
    int books_ = 0;
};
