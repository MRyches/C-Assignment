#include <iostream>
#include <string>

int main() {
    std::string input;

    std::cout << "ENTER A STRING: ";
    std::cin >> input;

    if (input.find('a') != std::string::npos) {
        std::cout << "CONTAINS 'a'" << std::endl;
    } else {
        std::cout << "DOES NOT CONTAIN 'a'" << std::endl;
    }

    return 0;
}