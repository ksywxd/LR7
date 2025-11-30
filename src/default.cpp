#include "default.h"
#include <iostream>

bool isSpace(int c) {
    return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}

void checkInputChoice(int& choice) {
    std::cout << "1. Task 1 - Sort numbers." << std::endl;
    std::cout << "2. Task 2 - Count letters." << std::endl;
    std::cout << "3. Task 3 - Check symmetric strings." << std::endl;
    std::cout << "0. EXIT." << std::endl;
    std::cout << "Enter your choice: ";

    while (true) {
        std::string input;
        std::getline(std::cin, input);

        if (std::cin.eof()) {
            choice = 0;
            return;
        }

        while (!input.empty() && isSpace(input.front()))
            input.erase(input.begin());
        while (!input.empty() && isSpace(input.back()))
            input.pop_back();

        if (input.length() != 1) {
            std::cout << "Enter only one digit (0, 1, 2, or 3)." << std::endl;
            continue;
        }

        char ch = input[0];
        if (ch >= '0' && ch <= '3') {
            choice = ch - '0';
            break;
        } else {
            std::cout << "Invalid choice. Enter 0, 1, 2, or 3." << std::endl;
        }
    }
}