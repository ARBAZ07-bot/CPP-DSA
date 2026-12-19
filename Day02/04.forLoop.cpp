
#include <iostream>
using namespace std;

int main() {
    // 1. Basic For Loop
    cout << "1. BASIC FOR LOOP" << endl;
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    // 2. Print Even Numbers
    cout << "\n\n2. EVEN NUMBERS" << endl;
    for (int i = 2; i <= 10; i += 2) {
        cout << i << " ";
    }
    // 3. Print Numbers in Reverse
    cout << "\n\n3. REVERSE ORDER" << endl;
    for (int i = 5; i >= 1; i--) {
        cout << i << " ";
    }
    // 4. Sum of First N Natural Numbers
    cout << "\n\n4. SUM OF NATURAL NUMBERS" << endl;
    int n, sum = 0;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    cout << "Sum: " << sum << endl;
    // 5. Multiplication Table
    cout << "\n5. MULTIPLICATION TABLE" << endl;
    int num;
    cout << "Enter a number: ";
    cin >> num;
    for (int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }
    // 6. Nested For Loop
    cout << "\n6. NESTED FOR LOOP" << endl;
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            cout << "* ";
        }
        cout << endl;
    }
    // 7. Break Statement
    cout << "\n7. BREAK STATEMENT" << endl;
    for (int i = 1; i <= 5; i++) {
        if (i == 3) {
            break;
        }
        cout << i << " ";
    }
    // 8. Continue Statement
    cout << "\n\n8. CONTINUE STATEMENT" << endl;
    for (int i = 1; i <= 5; i++) {
        if (i == 3) {
            continue;
        }
        cout << i << " ";
    }
    return 0;
}
