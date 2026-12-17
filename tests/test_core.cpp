#include "Card.hpp"
#include "Deck.hpp"
#include <cassert>
#include <iostream>
#include <stdexcept>
#include <vector>

int main() {
    // 1. Test parsing carte valide
    Card aceSpades = Card::fromString("As");
    assert(aceSpades.rank() == Rank::Ace);
    assert(aceSpades.suit() == Suit::Spades);
    assert(aceSpades.toString() == "As");

    // 2. Test input non valido -> deve lanciare invalid_argument
    bool threw = false;
    try {
        Card::fromString("1Z");
    } catch (const std::invalid_argument&) {
        threw = true;
    }
    assert(threw);

    // 3. Test Deck: 52 carte, rimozione carte note e controllo duplicati
    Deck deck;
    assert(deck.remaining() == 52);

    std::vector<Card> hand = {Card::fromString("As"), Card::fromString("Kh")};
    deck.removeKnownCards(hand);
    assert(deck.remaining() == 50);

    bool dupThrew = false;
    try {
        deck.removeKnownCards({Card::fromString("As")});
    } catch (const std::invalid_argument&) {
        dupThrew = true;
    }
    assert(dupThrew);

    std::mt19937 rng(42);
    deck.shuffle(rng);
    Card drawn = deck.draw();
    assert(drawn != Card::fromString("As") && drawn != Card::fromString("Kh"));
    assert(deck.remaining() == 49);

    std::cout << "[OK] Tutti i test di Card e Deck sono passati!\n";
    return 0;
}
