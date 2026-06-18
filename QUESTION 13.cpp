#include <iostream>

int main() {
    int a, b;

    std::cout << "ENTER TWO INTEGERS : ";
    std::cin >> a >> b;

    std::cout << "BEFORE SWAP: a = " << a << ", b = " << b << std::endl;

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    std::cout << "AFTER SWAP:  a = " << a << ", b = " << b << std::endl;

    return 0;
}