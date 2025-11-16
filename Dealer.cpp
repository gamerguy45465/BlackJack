//
// Created by Jordan Coleman on 11/15/2025.
//

#include "Dealer.h"

#include <iostream>
#include <algorithm>
#include <random>
#include <iostream>


Dealer::Dealer()
{
    std::vector<std::string> names = {"Clubs", "Hearts", "Spades", "Diamonds"};

    for (const auto name : names)
    {
        for (int i = 1; i <= 13; i++)
        {
            struct Card new_card;
            new_card.class_t = name;
            new_card.value = i;
            Deck.push_back(new_card);
        }
    }
    Shuffle();
}

void Dealer::Shuffle()
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::shuffle(Deck.begin(), Deck.end(), gen);

}

void Dealer::Refill()
{
    if (Deck.empty())
    {
        std::vector<std::string> names = {"Clubs", "Hearts", "Spades", "Diamonds"};

        for (const auto name : names)
        {
            for (int i = 1; i <= 13; i++)
            {
                struct Card new_card;
                new_card.class_t = name;
                new_card.value = i;
                Deck.push_back(new_card);
            }
        }

        Shuffle();
    }
}

Card Dealer::Deal()
{
    Card dealt_card = Deck.back();
    Deck.pop_back();

    return dealt_card;
}


void Dealer::PrintDeck()
{
    for (const auto card : Deck)
    {
        std::cout << card.class_t << " " << card.value << std::endl;
    }
}