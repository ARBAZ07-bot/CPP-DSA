
#include <iostream>
using namespace std;

int main() {
    // 1. Basic Do-While Loop
    cout << "1. BASIC DO-WHILE LOOP" << endl;
    int i = 1;
    do {
        cout << i << " ";
        i++;
    } while (i <= 5);
    // 2. Print Even Numbers
    cout << "\n\n2. EVEN NUMBERS" << endl;
    int j = 2;
    do {
        cout << j << " ";
        j += 2;
    } while (j <= 10);
    // 3. Reverse Counting
    cout << "\n\n3. REVERSE COUNTING" << endl;
    int k = 5;
    do {
        cout << k << " ";
        k--;
    } while (k >= 1);
    // 4. Sum of First N Natural Numbers
    cout << "\n\n4. SUM OF NATURAL NUMBERS" << endl;
    int n, sum = 0;
    cout << "Enter a number: ";
    cin >> n;
    int count = 1;
    if (n >= 1) {
        do {
            sum += count;
            count++;
        } while (count <= n);
    }
    cout << "Sum: " << sum << endl;
    // 5. Multiplication Table
    cout << "\n5. MULTIPLICATION TABLE" << endl;
    int num;
    cout << "Enter a number: ";
    cin >> num;
    int m = 1;
    do {
        cout << num << " x " << m << " = " << num * m << endl;
        m++;
    } while (m <= 10);
    // 6. Nested Do-While Loop
    cout << "\n6. NESTED DO-WHILE LOOP" << endl;
    int row = 1;
    do {
        int col = 1;
        do {
            cout << "* ";
            col++;
        } while (col <= 3);
        cout << endl;
        row++;
    } while (row <= 3);
    // 7. Break Statement
    cout << "\n7. BREAK STATEMENT" << endl;
    int x = 1;
    do {
        if (x == 3) {
            break;
        }
        cout << x << " ";
        x++;
    } while (x <= 5);
    // 8. Continue Statement
    cout << "\n\n8. CONTINUE STATEMENT" << endl;
    int y = 0;
    do {
        y++;
        if (y == 3) {
            continue;
        }
        cout << y << " ";
    } while (y < 5);
    // 9. Menu-Driven Program
    cout << "\n\n9. MENU-DRIVEN PROGRAM" << endl;
    int choice;
    do {
        cout << "\n1. Say Hello";
        cout << "\n2. Say Welcome";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Hello!" << endl;
                break;
            case 2:
                cout << "Welcome!" << endl;
                break;
            case 0:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 0);
    return 0;
}
