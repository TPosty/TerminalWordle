#include "console.h"
#include <iostream>
#include <vector>

void clearConsole() {
    std::cout << "\033[H\033[2J" << std::flush;
}

void printBoard(int guessNumber, std::vector<std::string> previousGuesses) {
    clearConsole();
    std::cout << "[" << "Guesses: " << guessNumber << "/6]";
    std::cout << "[Streak: 1]" << std::endl;
    std::cout << "[Previous Guesses]" << std::endl;
    for (std::string guess : previousGuesses) {
        std::cout << guess << std::endl;
    }
}