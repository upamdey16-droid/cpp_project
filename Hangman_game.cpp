#include <iostream>
#include <string>
#include <cstdlib>
#include<ctime>
using namespace std;

void draw(int tries) {
    switch (tries) {
        case 6:
            cout << "\n  _______\n"
                 << " |       |\n"
                 << " |        \n"
                 << " |        \n"
                 << " |        \n"
                 << "_|_\n";
            break;
        case 5:
            cout << "\n  _______\n"
                 << " |       |\n"
                 << " |       O\n"
                 << " |        \n"
                 << " |        \n"
                 << "_|_\n";
            break;
        case 4:
            cout << "\n  _______\n"
                 << " |       |\n"
                 << " |       O\n"
                 << " |       |\n"
                 << " |        \n"
                 << "_|_\n";
            break;
        case 3:
            cout << "\n  _______\n"
                 << " |       |\n"
                 << " |       O\n"
                 << " |      /|\n"
                 << " |        \n"
                 << "_|_\n";
            break;
        case 2:
            cout << "\n  _______\n"
                 << " |       |\n"
                 << " |       O\n"
                 << " |      /|\\\n"
                 << " |        \n"
                 << "_|_\n";
            break;
        case 1:
            cout << "\n  _______\n"
                 << " |       |\n"
                 << " |       O\n"
                 << " |      /|\\\n"
                 << " |      /  \n"
                 << "_|_\n";
            break;
        case 0:
            cout << "\n  _______\n"
                 << " |       |\n"
                 << " |       O\n"
                 << " |      /|\\\n"
                 << " |      / \\\n"
                 << "_|_\n";
            break;
    }
}

int main() {
    string words[] = {
        "apple", "elephant", "computer", "banana", "tiger",
        "internet", "school", "pineapple", "kangaroo", "technology"
    };

    string hints[] = {
        "Fruit", "Animal", "Technology", "Fruit", "Animal",
        "Technology", "Place", "Fruit", "Animal", "Technology"
    };

    int totalWords = 10;

    srand(time(0));
    int index = rand() % totalWords;

    string word = words[index];
    string hint = hints[index];

    string guess(word.length(), '_');
    int tries = 6;
    char ch;

    cout << "=== HANGMAN GAME ===\n";

    cout << "\nHINT CATEGORY: " << hint;
    cout << "\nWord Length: " << word.length() << " letters\n";

    while (tries > 0 && guess != word) {
        draw(tries);

        cout << "\nWord: " << guess;
        cout << "\nTries left: " << tries;
        cout << "\nEnter a letter: ";
        cin >> ch;
        ch = tolower(ch);

        bool correct = false;

        for (int i = 0; i < word.length(); i++) {
            if (word[i] == ch) {
                guess[i] = ch;
                correct = true;
            }
        }

        if (!correct) {
            tries--;
            cout << "Wrong guess!\n";
        } else {
            cout << "Correct!\n";
        }
    }

    draw(tries);

    if (guess == word) {
        cout << "\nYou guessed the word: " << word << "\n YOU WIN!\n";
    } else {
        cout << "\nYOU LOST! The word was: " << word << "\n";
    }

    return 0;
}

