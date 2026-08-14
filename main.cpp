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

void getRandomWord() {
    std::string line;
    std::vector<std::string> wordList;
    // Going to need to fix the path at some point...
    std::ifstream wordListFile("/home/owner/c++/TerminalWordle/wordlist.txt");


    if (!wordListFile.is_open()) {
        std::cerr << "Not able to open the file!" << std::endl;
        return;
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


}

int main() {
    getRandomWord();

    return 0;
}




