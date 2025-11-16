cmake_minimum_required(VERSION 4.0)
project(BlackJack)

set(CMAKE_CXX_STANDARD 26)

add_executable(BlackJack main.cpp
        Dealer.h
        Dealer.cpp
        Player.h
        Player.cpp)
