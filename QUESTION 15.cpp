#include <iostream>

int main() {
    double a, b;

    std::cout << "ENTER TWO FLOATING POINT NUMBERS: ";
    std::cin >> a >> b;

    double larger = (a > b) ? a : b;

    std::cout << "THE LARGER NUMBER IS : " << larger << std::endl;

    return 0;
}