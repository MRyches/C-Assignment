#include <iostream>

int main() {
    int first, second;

    std::cout << "ENTER THE FIRST INTEGER: ";
    std::cin >> first;

    std::cout << "ENTER THE SECOND INTEGER: ";
    std::cin >> second;

    if (first > second) {
        std::cout << "FIRST VALUE IS GREATER" << std::endl;
    } else {
        std::cout << "SECOND VALUE IS GREATER" << std::endl;
    }

    return 0;
}