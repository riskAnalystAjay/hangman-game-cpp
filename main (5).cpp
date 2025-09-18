#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Word bank
    vector<string> words = {"computer", "hangman", "programming", "cplusplus", "game"};

    // Pick a random word
    srand(time(0));
    string word = words[rand() % words.size()];
    string guessed(word.length(), '_'); // Hidden word with underscores

    int attempts = 6; // Number of chances
    char guess;
    bool won = false;

    cout << "=== 🎮 Hangman Game ===" << endl;

    while (attempts > 0 && !won) {
        cout << "\nWord: " << guessed << endl;
        cout << "Attempts left: " << attempts << endl;
        cout << "Enter a letter: ";
        cin >> guess;

        bool correct = false;
        for (size_t i = 0; i < word.length(); i++) {
            if (word[i] == guess && guessed[i] == '_') {
                guessed[i] = guess;
                correct = true;
            }
        }

        if (!correct) {
            cout << "❌ Wrong guess!" << endl;
            attempts--;
        } else {
            cout << "✅ Good guess!" << endl;
        }

        if (guessed == word) {
            won = true;
        }
    }

    if (won) {
        cout << "\n🎉 Congratulations! You guessed the word: " << word << endl;
    } else {
        cout << "\n💀 Game Over! The word was: " << word << endl;
    }

    return 0;
}