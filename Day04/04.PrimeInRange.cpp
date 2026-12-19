#include <iostream>
using namespace std;
// Function to check prime number
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
// Function to print prime numbers in range
void printPrimes(int start, int end) {
    cout << "Prime numbers: ";
    for (int i = start; i <= end; i++) {
        if (isPrime(i)) {
            cout << i << " ";
        }
    }
}

int main() {
    int start, end;

    cout << "Enter starting number: ";
    cin >> start;

    cout << "Enter ending number: ";
    cin >> end;

    if (start > end) {
        cout << "Invalid range!";
    } else {
        printPrimes(start, end);
    }

    return 0;
}
