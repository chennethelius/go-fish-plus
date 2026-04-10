#include "model/Deck.h"

Deck::Deck() {
    // TODO: populate cards_ with 52 standard playing cards.
}

void Deck::shuffle() {
    // TODO: randomize cards_ order.
}

Card Deck::draw() {
    // TODO: pop and return the top card. Caller must check empty() first.
    Card c = cards_.back();
    cards_.pop_back();
    return c;
}

bool Deck::empty() const {
    return cards_.empty();
}

int Deck::size() const {
    return static_cast<int>(cards_.size());
}
