#include <iostream>
#include <string>
#include <sstream>
using namespace std;

// Helper function to convert binary string to integer decimal
int binaryToDecimal(string binary) {
    int decimal = 0;
    int base = 1;
    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1') decimal += base;
        base *= 2;
    }
    return decimal;
}

int main() {
    string binary;
    cout << "Enter a binary number: ";
    cin >> binary;

    int decimal = binaryToDecimal(binary);

    // Convert decimal to Hexadecimal and Octal using stream manipulators
    stringstream ssHex, ssOct;
    ssHex << hex << uppercase << decimal;
    ssOct << oct << decimal;

    cout << "\n--- Conversions ---" << endl;
    cout << "Decimal:     " << decimal << endl;
    cout << "Hexadecimal: " << ssHex.str() << endl;
    cout << "Octal:       " << ssOct.str() << endl;

    return 0;
}