#pragma once
#include <stdlib.h>
#include <iostream>
#include <thread>
#include <list>
#include <string>

#include "colors.h"

using std::cout;
using std::cin;
using std::string;
using namespace std::this_thread;
using namespace std::chrono;

std::string wordlebank[20] = {"quark", "poise", "peeve", "argue", "craze", "alter", "bands", "beach", "drive", "mares", "clang", "trick", "inner", "sloth", "frame", "works", "chase", "magic", "hoped", "smart"};

int guesses = 6;
string word_wordle = "";
string guess_wordle = "";
int corrects[5] = {0, 0, 0, 0, 0}; // 2 = green, 1 = yellow, 0 = grey
string guesses_wordle[6] = {"", "", "", "", "", ""};

int gameloop_wrdl() {
    system("cls");
    word_wordle = wordlebank[std::rand() % 20];
    for (int i = 0; i < 6; i++) guesses_wordle[i] = "";
    for (int i = 1; i < 7; i++) {
        guess_wordle = "";
        cout << "Guess " << i << " of 6. Input your guess:\n\n";
        while (true) {
            bool invalid = false;
            bool guessed = false;
            cin >> guess_wordle;
            for (int n = 0; n < 5; n++) guess_wordle[n] = tolower(guess_wordle[n]);
            for (int n = 0; n < 5; n++) {
                if (!(std::find(letterlist.begin(), letterlist.end(), toupper(guess_wordle[n])) != letterlist.end())) invalid = true;
            }
            for (int n = 0; n < 6; n++) {
                if (guesses_wordle[n] == guess_wordle) {
                    guessed = true;
                    break;
                }
            }
            if (guess_wordle.size() > 5) cout << "Too long. Re-enter.\n";
            else if (guess_wordle.size() < 5) cout << "Too short. Re-enter.\n";
            else if (invalid) cout << "At least one invalid character detected. Re-enter.\n";
            else if (guessed) cout << "Already guessed. Re-enter.\n";
            else break;
        }
        guesses_wordle[i-1] = guess_wordle;

        for (int a = 0; a < 5; a++) { 
            corrects[a] = 0;
        }
        for (int j = 0; j < 5; j++) {
            for (int k = 0; k < 5; k++) {
                if (guess_wordle[j] == word_wordle[k]) {
                    if (j == k) {
                        corrects[j] = 2;
                        break;
                    } else corrects[j] = 1;
                }
            }
        }
        for (int b = 0; b < 5; b++) {
            if (corrects[b] == 0) cout << red;
            if (corrects[b] == 1) cout << yellow;
            if (corrects[b] == 2) cout << green;
            cout << guess_wordle[b] << base;
        }   
        cout << "\n\n";
        sleep_for(seconds(2));
        if (guess_wordle == word_wordle) { 
            cout << "You guessed the word in " << i << " guess(es)! Congrats!";
            sleep_for(seconds(2));
            return 0; 
        }
    }
    cout << "You couldn't get the word in time, unfortunately! The word was: " << word_wordle;
    sleep_for(seconds(2));
    return 0;
}