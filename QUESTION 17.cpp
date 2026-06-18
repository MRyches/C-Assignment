#include <iostream>

int main() {
    int n;

    std::cout << "ENTER A POSITIVE INTEGER: ";
    std::cin >> n;

    if (n > 0 && (n & (n - 1)) == 0) {
        std::cout << n << " is a power of 2." << std::endl;
    } else {
        std::cout << n << " is not a power of 2." << std::endl;
    }

    return 0;
}