#include "Deck.hpp"
#include <algorithm>
#include <stdexcept>
#include <utility>

Deck::Deck() {
    reset();
}

void Deck::reset() {
    std::size_t idx = 0;
    for (int s = 0; s < 4; ++s) {
        for (int r = 2; r <= 14; ++r) {
            cards_[idx++] = Card(static_cast<Rank>(r), static_cast<Suit>(s));
        }
    }
    activeCount_ = TotalCards;
}

void Deck::shuffle(std::mt19937& rng) {
    if (activeCount_ <= 1) return;
    for (std::size_t i = activeCount_ - 1; i > 0; --i) {
        std::uniform_int_distribution<std::size_t> dist(0, i);
        std::swap(cards_[i], cards_[dist(rng)]);
    }
}

Card Deck::draw() {
    if (activeCount_ == 0) {
        throw std::out_of_range("Impossibile pescare: il mazzo è vuoto.");
    }
    return cards_[--activeCount_];
}

void Deck::removeKnownCards(const std::vector<Card>& known) {
    for (const Card& target : known) {
        auto endIt = cards_.begin() + static_cast<std::ptrdiff_t>(activeCount_);
        auto it = std::find(cards_.begin(), endIt, target);
        if (it == endIt) {
            throw std::invalid_argument("Carta duplicata o non presente nel mazzo: " + target.toString());
        }
        std::swap(*it, cards_[activeCount_ - 1]);
        --activeCount_;
    }
}
