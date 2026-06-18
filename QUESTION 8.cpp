#include <iostream>

int main() {
    int number;

    std::cout << "ENTER AN INTEGER: ";
    std::cin >> number;

    if (number % 2 != 0) {
        std::cout << "ODD NUMBER" << std::endl;
    } else {
        std::cout << "EVEN NUMBER" << std::endl;
    }

    return 0;
}