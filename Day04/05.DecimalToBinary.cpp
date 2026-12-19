
#include <iostream>
#include <string>
using namespace std;
// Function to convert decimal to binary
string decimalToBinary(int n) {
    if (n == 0) {
        return "0";
    }
    string binary = "";
    while (n > 0) {
        int remainder = n % 2;
        binary = to_string(remainder) + binary;
        n = n / 2;
    }
    return binary;
}

int main() {
    int num;

    cout << "Enter a decimal number: ";
    cin >> num;

    if (num < 0) {
        cout << "Enter a non-negative number.";
    } else {
        cout << "Binary equivalent: " << decimalToBinary(num);
    }

    return 0;
}
