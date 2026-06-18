#include <iostream>

int main() {
    int a, b;

    std::cout << "ENTER TWO INTEGERS: ";
    std::cin >> a >> b;

    int larger = (a > b) ? a : b;

    std::cout << "THE LARGER INTEGER: " << larger << std::endl;

    return 0;
}