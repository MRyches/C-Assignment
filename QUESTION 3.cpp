#include <iostream>

int main() {
    int num1, num2, num3;

    std::cout << "ENTER FIRST INTEGER: ";
    std::cin >> num1;

    std::cout << "ENTER SECOND INTEGER: ";
    std::cin >> num2;

    std::cout << "ENTER THIRD INTEGER: ";
    std::cin >> num3;

    if (num1 == num2 && num2 == num3) {
        std::cout << "EQUAL" << std::endl;
    } else {
        std::cout << "NOT EQUAL" << std::endl;
    }

    return 0;
}