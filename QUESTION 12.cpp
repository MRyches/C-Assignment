#include <iostream>

int main() {
    int n;

    std::cout << "ENTER AN INTEGER: ";
    std::cin >> n;

    if ((n % 2 != 0) && (n % 3 == 0)) {
        std::cout << n << " is odd and divisible by 3." << std::endl;
    } else {
        std::cout << n << " is not both odd and divisible by 3." << std::endl;
    }

    return 0;
}