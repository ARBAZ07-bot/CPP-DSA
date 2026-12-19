
#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;
    // 1. Simple if statement
    if (age >= 18) {
        cout << "You are eligible to vote." << endl;
    }
    // 2. If-else statement
    if (age >= 18) {
        cout << "You are an adult." << endl;
    } else {
        cout << "You are a minor." << endl;
    }
    // 3. If-else-if ladder
    if (age < 13) {
        cout << "Category: Child" << endl;
    } else if (age < 20) {
        cout << "Category: Teenager" << endl;
    } else if (age < 60) {
        cout << "Category: Adult" << endl;
    } else {
        cout << "Category: Senior Citizen" << endl;
    }
    // 4. Nested if statement
    if (age >= 18) {
        if (age >= 21) {
            cout << "You are 21 or older." << endl;
        } else {
            cout << "You are between 18 and 20." << endl;
        }
    }
    return 0;
}
