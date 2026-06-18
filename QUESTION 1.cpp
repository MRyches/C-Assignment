#include <iostream>

int main() {
    int num1, num2;

    std::cout << "ENTER THE FIRST INTEGER: ";
    std::cin >> num1;

    std::cout << "ENTER THE SECOND INTEGER: ";
    std::cin >> num2;

    // Sum
    int sum = num1 + num2;
    std::cout << "SUM: " << num1 << " + " << num2 << " = " << sum << std::endl;

    // Difference
    int difference = num1 - num2;
    std::cout << "DIFFERENCE: " << num1 << " - " << num2 << " = " << difference << std::endl;

    // Product
    int product = num1 * num2;
    std::cout << "PRODUCT: " << num1 << " * " << num2 << " = " << product << std::endl;

    // Quotient (integer division)
    if (num2 != 0) {
        int quotient = num1 / num2;
        std::cout << "QUOTIENT: " << num1 << " / " << num2 << " = " << quotient << std::endl;
    } else {
        std::cout << "QUOTIENT: Cannot divide by zero." << std::endl;
    }

    return 0;
}