#include "Card.hpp"
#include <stdexcept>
#include <cctype>

Card::Card(Rank rank, Suit suit) : rank_(rank), suit_(suit) {}

Card Card::fromString(const std::string& code) {
    if (code.size() != 2) {
        throw std::invalid_argument("Codice carta non valido (attesi 2 caratteri, es. 'As'): " + code);
    }

    char rChar = static_cast<char>(std::toupper(static_cast<unsigned char>(code[0])));
    char sChar = static_cast<char>(std::tolower(static_cast<unsigned char>(code[1])));

    Rank rank;
    switch (rChar) {
        case '2': rank = Rank::Two; break;
        case '3': rank = Rank::Three; break;
        case '4': rank = Rank::Four; break;
        case '5': rank = Rank::Five; break;
        case '6': rank = Rank::Six; break;
        case '7': rank = Rank::Seven; break;
        case '8': rank = Rank::Eight; break;
        case '9': rank = Rank::Nine; break;
        case 'T': rank = Rank::Ten; break;
        case 'J': rank = Rank::Jack; break;
        case 'Q': rank = Rank::Queen; break;
        case 'K': rank = Rank::King; break;
        case 'A': rank = Rank::Ace; break;
        default:
            throw std::invalid_argument("Valore carta non valido: " + code);
    }

    Suit suit;
    switch (sChar) {
        case 'c': suit = Suit::Clubs; break;
        case 'd': suit = Suit::Diamonds; break;
        case 'h': suit = Suit::Hearts; break;
        case 's': suit = Suit::Spades; break;
        default:
            throw std::invalid_argument("Seme carta non valido: " + code);
    }

    return Card(rank, suit);
}

std::string Card::toString() const {
    std::string res;
    switch (rank_) {
        case Rank::Two:   res += '2'; break;
        case Rank::Three: res += '3'; break;
        case Rank::Four:  res += '4'; break;
        case Rank::Five:  res += '5'; break;
        case Rank::Six:   res += '6'; break;
        case Rank::Seven: res += '7'; break;
        case Rank::Eight: res += '8'; break;
        case Rank::Nine:  res += '9'; break;
        case Rank::Ten:   res += 'T'; break;
        case Rank::Jack:  res += 'J'; break;
        case Rank::Queen: res += 'Q'; break;
        case Rank::King:  res += 'K'; break;
        case Rank::Ace:   res += 'A'; break;
    }
    switch (suit_) {
        case Suit::Clubs:    res += 'c'; break;
        case Suit::Diamonds: res += 'd'; break;
        case Suit::Hearts:   res += 'h'; break;
        case Suit::Spades:   res += 's'; break;
    }
    return res;
}

bool Card::operator==(const Card& other) const noexcept {
    return rank_ == other.rank_ && suit_ == other.suit_;
}

bool Card::operator!=(const Card& other) const noexcept {
    return !(*this == other);
}

bool Card::operator<(const Card& other) const noexcept {
    if (rank_ != other.rank_) {
        return static_cast<int>(rank_) < static_cast<int>(other.rank_);
    }
    return static_cast<int>(suit_) < static_cast<int>(other.suit_);
}
