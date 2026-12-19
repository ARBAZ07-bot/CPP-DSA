#include <iostream>
using namespace std;

int binaryToDecimal(long long binary) {
    int decimal = 0;
    int power = 1;
    while (binary > 0) {
        int digit = binary % 10;
        decimal += digit * power;
        power *= 2;
        binary /= 10;
    }
    return decimal;
}

int main() {
    long long binary;
    cout << "Enter a binary number: ";
    cin >> binary;

    cout << "Decimal number: " << binaryToDecimal(binary);

    return 0;
}
