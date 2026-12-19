#include <iostream>
using namespace std;

// Function to calculate factorial
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}
// Function to calculate binomial coefficient
long long binomialCoefficient(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}
int main() {
    int n, r;

    cout << "Enter value of n: ";
    cin >> n;

    cout << "Enter value of r: ";
    cin >> r;

    if (n < 0 || r < 0 || r > n || n > 20) {
        cout << "Invalid input! Enter 0 <= r <= n <= 20.";
    } else {
        long long result = binomialCoefficient(n, r);
        cout << "Binomial Coefficient = " << result;
    }

    return 0;
}
