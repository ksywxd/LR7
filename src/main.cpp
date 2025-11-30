#include <iostream>
#include "default.h"
#include "task1.h"
//#include "task2.h"
//#include "task3.h"

int main() {
    int choice = 0;

    while (true) {
        checkInputChoice(choice);

        switch (choice) {
        case 1:
            task1();
            break;
        case 2:
            //task2();
            break;
        case 3:
            //task3();
            break;
        case 0:
            return 0;
        default:
            std::cout << "Unexpected error." << std::endl;
            break;
        }

        std::cout << std::endl;
    }

    return 0;
}