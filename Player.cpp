//
// Created by Jordan Coleman on 11/15/2025.
//

#include "Player.h"

#include <iostream>


Player::Player(Dealer& card_dealer)
{

}
void Player::Hit(Dealer& card_dealer)
{
    Card dealt_card = card_dealer.Deal();
    cards.push_back(dealt_card);
    std::string result = KeepScore();
    if (result == "Blackjack" || result == "Bust")
    {
        std::cout << result << std::endl;
    }

    showCards();

}
void Player::Stay(Dealer& card_dealer)
{
    showCards();

}
std::string Player::KeepScore()
{
    score = 0;
    for (int i = 0; i < cards.size(); i++)
    {
        if (cards[i].value != 1 && cards[i].value != 11 && cards[i].value != 12 && cards[i].value != 13)
            score += cards[i].value;

        else if (cards[i].value == 1)
        {
            if ((score + 10) == 21)
            {
                score += 10;
            }
            else
            {
                score += 1;
            }
        }
        else
        {
            score += 10;
        }
    }

    if (score == 21)
    {
        return "Blackjack";
    }
    if (score > 21)
    {
        return "Bust";
    }

    return "";
}



void Player::showCards()
{
    for (const auto card : cards)
    {
        std::cout << card.value << std::endl;
    }

}