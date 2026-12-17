#ifndef CARD_HPP
#define CARD_HPP

#include <string>

enum class Suit {
    Clubs,    // Fiori (c)
    Diamonds, // Quadri (d)
    Hearts,   // Cuori (h)
    Spades    // Picche (s)
};

enum class Rank {
    Two = 2, Three, Four, Five, Six, Seven, Eight, Nine, Ten,
    Jack, Queen, King, Ace
};

class Card {
public:
    Card() = default;
    Card(Rank rank, Suit suit);

    // Costruisce una carta da stringa compatta, es. "As", "Th", "2c"
    static Card fromString(const std::string& code);

    Rank rank() const noexcept { return rank_; }
    Suit suit() const noexcept { return suit_; }

    std::string toString() const;

    bool operator==(const Card& other) const noexcept;
    bool operator!=(const Card& other) const noexcept;
    bool operator<(const Card& other) const noexcept;

private:
    Rank rank_{Rank::Two};
    Suit suit_{Suit::Clubs};
};

#endif
