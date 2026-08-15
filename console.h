#include <vector>
#include <iostream>

#ifndef TERMINALWORDLE_CONSOLE_H
#define TERMINALWORDLE_CONSOLE_H

void clearConsole();
void printBoard(int guessNumber, std::vector<std::string> previousGuesses);

#endif //TERMINALWORDLE_CONSOLE_H
