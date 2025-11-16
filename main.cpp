#include <iostream>
#include "Dealer.h"

int main()
{
    Dealer dealer;
    Card deal_card = dealer.Deal();
    std::cout << deal_card.class_t << " " << deal_card.value << std::endl;
}