#include <iostream>
using namespace std;
// Function to calculate factorial
int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}
int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial of a negative number is not defined.";
    } else {
        int result = factorial(num);
        cout << "Factorial of " << num << " is: " << result;
    }

    return 0;
}
