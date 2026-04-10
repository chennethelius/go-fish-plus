#include "model/Player.h"

#include <utility>

Player::Player(std::string name) : name_(std::move(name)) {}

void Player::addCard(Card card) {
    hand_.push_back(card);
}

bool Player::hasRank(Rank rank) const {
    // TODO: scan hand_ for a card of the given rank.
    (void)rank;
    return false;
}

std::vector<Card> Player::takeAllOfRank(Rank rank) {
    // TODO: remove and return every card of the given rank from hand_.
    (void)rank;
    return {};
}

void Player::checkForBooks() {
    // TODO (Deliverable 2): if hand_ contains all 4 of any rank,
    // remove them and increment books_.
}
