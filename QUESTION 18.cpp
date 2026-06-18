#include <iostream>
#include <string>

int main() {
    std::string binary;

    std::cout << "ENTER A BINARY NUMBER: ";
    std::cin >> binary;

    int decimal = 0;

    for (char bit : binary) {
        if (bit != '0' && bit != '1') {
            std::cout << "INVALID BINARY DIGIT: " << bit << std::endl;
            return 1;
        }
        decimal = decimal * 2 + (bit - '0');
    }

    std::cout << "DECIMAL EQUIVALENT: " << decimal << std::endl;

    return 0;
}