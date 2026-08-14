#include <algorithm>
#include <iostream>
#include <fstream>
#include <vector>
#include <random>

int generateRandomNumber(std::vector<std::string> wordList) {
    std::random_device device;
    std::mt19937 gen(device());
    std::uniform_int_distribution<> dist(1, wordList.size());

    int randomNumber = dist(gen);
    return randomNumber;
}

std::vector<char> getRandomWord() {
    std::string line;
    std::vector<std::string> wordList;
    // Going to need to fix the path at some point...
    std::ifstream wordListFile("/Users/owner/c++/TerminalWordle/wordlist.txt");


    if (!wordListFile.is_open()) {
        std::cerr << "Not able to open the file!" << std::endl;
        return {};
    }

    while (std::getline(wordListFile, line)) {
        wordList.push_back(line);
    }

    wordListFile.close();

    // Get the secretWord that the user will have to try to guess
    std::string secretWord = wordList[generateRandomNumber(wordList)];
    std::vector<char> secretWordSplit;

    for (int i = 0; i < secretWord.size(); ++i) {
        secretWordSplit.push_back(secretWord[i]);
    }

    return secretWordSplit;

}

std::string userGuess() {
    std::string guess{};
    std::cout << "Please guess a 5-letter word: ";
    std::cin >> guess;

    if (guess.size() != 5) {
        std::cout << "Need to guess exactly 5 letters!" << std::endl;
        userGuess();
    }

    return guess;

}

int main() {
    // std::vector<char> secretWord {getRandomWord()};

    std::string secretWord = "antsy";
    std::vector<char> secretWordSplit;

    for (int i = 0; i < secretWord.size(); ++i) {
        secretWordSplit.push_back(secretWord[i]);
    }

    // Game start init
    bool isPlaying {true};
    int attemptNumber {0};

    // Main game loop
    while (isPlaying) {
        std::string guess {userGuess()};
        attemptNumber++;

        for (int i = 0; i < secretWord.size(); ++i) { // [a, e, i, o, u]
            std::cout << secretWord[i] << std::endl;
            for (int j = 0; j < guess.size(); j++) {
                if (guess[j] == secretWord[i]) {
                    // LEFT OFF HERE FOR THE NIGHT :)
                }
            }
        }


    }

    // Generate the random word for the computer
    // Initializes the game
    // Start the main game loop
    // Main game loop:
    //

    return 0;
}