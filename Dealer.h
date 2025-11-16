//
// Created by Jordan Coleman on 11/15/2025.
//

#ifndef BLACKJACK_DEALER_H
#define BLACKJACK_DEALER_H

#include <vector>
#include <string>

struct Card
{
    std::string class_t;
    int value;
};

class Dealer
{
    std::vector<Card> Deck;



public:
    Dealer();
    void Shuffle();
    void Refill();
    Card Deal();
    void PrintDeck();
};


#endif //BLACKJACK_DEALER_H