
#include <iostream>
using namespace std;

int main() {
    // 1. Basic While Loop
    cout << "1. BASIC WHILE LOOP" << endl;
    int i = 1;
    while (i <= 5) {
        cout << i << " ";
        i++;
    }
    // 2. Print Even Numbers
    cout << "\n\n2. EVEN NUMBERS" << endl;
    int j = 2;
    while (j <= 10) {
        cout << j << " ";
        j += 2;
    }
    // 3. Reverse Counting
    cout << "\n\n3. REVERSE COUNTING" << endl;
    int k = 5;
    while (k >= 1) {
        cout << k << " ";
        k--;
    }
    // 4. Sum of First N Natural Numbers
    cout << "\n\n4. SUM OF NATURAL NUMBERS" << endl;
    int n, sum = 0;
    cout << "Enter a number: ";
    cin >> n;
    int count = 1;
    while (count <= n) {
        sum += count;
        count++;
    }
    cout << "Sum: " << sum << endl;
    // 5. Multiplication Table
    cout << "\n5. MULTIPLICATION TABLE" << endl;
    int num;
    cout << "Enter a number: ";
    cin >> num;
    int m = 1;
    while (m <= 10) {
        cout << num << " x " << m << " = " << num * m << endl;
        m++;
    }
    // 6. Nested While Loop
    cout << "\n6. NESTED WHILE LOOP" << endl;
    int row = 1;
    while (row <= 3) {
        int col = 1;
        while (col <= 3) {
            cout << "* ";
            col++;
        }
        cout << endl;
        row++;
    }
    // 7. Break Statement
    cout << "\n7. BREAK STATEMENT" << endl;
    int x = 1;
    while (x <= 5) {
        if (x == 3) {
            break;
        }
        cout << x << " ";
        x++;
    }
    // 8. Continue Statement
    cout << "\n\n8. CONTINUE STATEMENT" << endl;
    int y = 0;
    while (y < 5) {
        y++;
        if (y == 3) {
            continue;
        }
        cout << y << " ";
    }
    return 0;
}
