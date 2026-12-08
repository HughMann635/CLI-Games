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
string word = "";
string guess = "";

int main() {

}