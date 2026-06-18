#include <iostream>
#include <string>
#include <bitset>
using namespace std;

// Function to convert binary to decimal
int binaryToDecimal(string binary) {
    int decimal = 0;
    for (char bit : binary) {
        decimal = decimal * 2 + (bit - '0');
    }
    return decimal;
}

int main() {
    string binary;
    int choice;

    cout << "$$$ BINARY CONVERSION CALCULATOR $$$\n";
    cout << "ENTER A BINARY NUMBER: ";
    cin >> binary;

    cout << "\nCHOOSE CONVERSION:\n";
    cout << "1. BINARY TO DECIMAL\n";
    cout << "2. BINARY TO HEXADECIMAL\n";
    cout << "3. BINARY TO OCTAL\n";
    cout << "ENTER CHOICE: ";
    cin >> choice;

    int decimal = binaryToDecimal(binary);

    switch (choice) {
        case 1:
            cout << "DECIMAL: " << decimal << endl;
            break;

        case 2:
            cout << "HEXADECIMAL: " << hex << uppercase << decimal << endl;
            break;

        case 3:
            cout << "OCTAL: " << oct << decimal << endl;
            break;

        default:
            cout << "INVALID CHOICE!!" << endl;
    }

    return 0;
}