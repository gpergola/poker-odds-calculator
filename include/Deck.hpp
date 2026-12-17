#ifndef DECK_HPP
#define DECK_HPP

#include "Card.hpp"
#include <array>
#include <cstddef>
#include <random>
#include <vector>

class Deck {
public:
    static constexpr std::size_t TotalCards = 52;

    Deck();

    // Ripristina tutte le 52 carte nell'ordine iniziale
    void reset();

    // Mescola le carte residue in modo casuale uniforme (Fisher-Yates)
    void shuffle(std::mt19937& rng);

    // Estrae una carta dal mazzo residuo (lancia eccezione se vuoto)
    Card draw();

    // Rimuove carte già note (mano + board), controllando che non ci siano duplicati
    void removeKnownCards(const std::vector<Card>& known);

    std::size_t remaining() const noexcept { return activeCount_; }

private:
    std::array<Card, TotalCards> cards_;
    std::size_t activeCount_{TotalCards};
};

#endif
