//
// Created by Jordan Coleman on 11/15/2025.
//

#ifndef BLACKJACK_PLAYER_H
#define BLACKJACK_PLAYER_H

#include "Dealer.h"

class Player
{
    std::vector<Card> cards;
    int score;
public:
    Player(Dealer& card_dealer);
    void Hit(Dealer& card_dealer);
    void Stay(Dealer& card_dealer);
    std::string KeepScore();
    void showCards();

};


#endif //BLACKJACK_PLAYER_H