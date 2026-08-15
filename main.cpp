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
        // User guesses what the word is
        std::string guess {userGuess()};
        attemptNumber++;
        std::vector<std::string> guessDeconstructed{};

        std::vector<std::string> guessFormatted;




        for (int i = 0; i < guess.size(); ++i) {
            // For each letter in guess, we want to check:
            // Is the letter in the word at all?
                // If it is in the word,
            auto it = std::find(secretWordSplit.begin(), secretWordSplit.end(), guess[i]);

            if (it != secretWordSplit.end()) {
                int index = std::distance(secretWordSplit.begin(), it);
                // Now we want to check whether or not the guess index is the same as the secretWord index.
                if (index == i) {
                    // If the current index is the same as the index that the current loop is, we assume that it's in the same position
                    guessFormatted.push_back(std::string("[") + guess[i] + std::string("]"));
                } else {
                    // If current index and guess index are NOT the same, we assume the guess is in the word but not in the right position.
                    guessFormatted.push_back(std::string("(") + guess[i] + std::string(")"));
                }
            } else {
                std::string s = "";
                s += guess[i];
                guessFormatted.push_back(s);
            }
        }

        // str for the joined string
        std::string joinedGuessString;

        // Take each part of the formatted string (in the vector) and add it to the joinedGuessString
        for (auto part : guessFormatted) {
            joinedGuessString += part;
        }


        // PreviousGuessList for storing the previous guesses
        std::vector<std::string> previousGuessList;

        // Push the joinedGuessString (formatted previous guess) to the previousGuessList
        previousGuessList.push_back(joinedGuessString);

        // Clear the formatted list
        guessFormatted.clear();

        std::cout << "Guess list length: " << previousGuessList.size() << std::endl;


        std::cout << "Previous Guesses" << std::endl;
        for (std::string guess : previousGuessList) {
            std::cout << guess << std::endl;
        }
    }

    return 0;
}