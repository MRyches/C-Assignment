#include <iostream>
#include <cmath>

int main() {
    double radius;

    std::cout << "ENTER THE RADIUS OF THE CIRCLE: ";
    std::cin >> radius;

    const double pi = 3.14159;
    double area = pi * pow(radius, 2);

    std::cout << "AREA OF THE CIRCLE = pi * r^2" << std::endl;
    std::cout << "AREA = " << pi << " * " << radius << "^2 = " << area << std::endl;

    return 0;
}