
#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "===== MENU =====" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;
    // 1. Switch Statement
    switch (choice) {
        case 1:
            cout << "Addition: " << a + b << endl;
            break;
        case 2:
            cout << "Subtraction: " << a - b << endl;
            break;
        case 3:
            cout << "Multiplication: " << a * b << endl;
            break;
        case 4:
            if (b != 0) {
                cout << "Division: " << (double)a / b << endl;
            } else {
                cout << "Division by zero is not allowed." << endl;
            }
            break;
        default:
            cout << "Invalid choice!" << endl;
    }
    // 2. Switch with Character
    char grade;
    cout << "\nEnter your grade (A/B/C): ";
    cin >> grade;

    switch (grade) {
        case 'A':
            cout << "Excellent!" << endl;
            break;
        case 'B':
            cout << "Very Good!" << endl;
            break;
        case 'C':
            cout << "Good!" << endl;
            break;
        default:
            cout << "Invalid Grade!" << endl;
    }
    // 3. Nested Switch Statement
    int category = 1;
    int option = 2;

    switch (category) {
        case 1:
            switch (option) {
                case 1:
                    cout << "\nOption 1 selected." << endl;
                    break;
                case 2:
                    cout << "\nOption 2 selected." << endl;
                    break;
                default:
                    cout << "\nInvalid option." << endl;
            }
            break;
        default:
            cout << "\nInvalid category." << endl;
    }
    return 0;
}
