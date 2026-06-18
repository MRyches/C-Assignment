#include <iostream>
#include <cctype>

int main() {
    char ch;

    std::cout << "ENTER A CHARACTER: ";
    std::cin >> ch;

    if (isalpha(ch) && isupper(ch)) {
        std::cout << "UPPERCASE LETTER" << std::endl;
    } else {
        std::cout << "NOT AN UPPERCASE LETTER" << std::endl;
    }

    return 0;
}