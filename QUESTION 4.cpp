#include <iostream>
#include <string>

int main() {
    std::string input;

    std::cout << "ENTER A STRING: ";
    std::cin >> input;

    if (input == "hello") {
        std::cout << "HELLO!" << std::endl;
    } else {
        std::cout << "GOODBYE!" << std::endl;
    }

    return 0;
}