
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

// Custom exception class
class AgeException : public exception {
public:
    const char* what() const noexcept override {
        return "Age must be 18 or above!";
    }
};
// Function to demonstrate exception handling
void divide(int a, int b) {
    if (b == 0) {
        throw runtime_error("Division by zero is not allowed!");
    }
    cout << "Result = " << (double)a / b << endl;
}
// Function to demonstrate custom exception
void checkAge(int age) {
    if (age < 18) {
        throw AgeException();
    }
    cout << "Eligible to vote!" << endl;
}
int main() {
    int choice;
    do {
        cout << "\n===== C++ EXCEPTION HANDLING =====\n";
        cout << "1. Basic try-catch\n";
        cout << "2. Division by zero\n";
        cout << "3. Multiple catch blocks\n";
        cout << "4. Catch all exceptions\n";
        cout << "5. Nested try-catch\n";
        cout << "6. Throw keyword\n";
        cout << "7. Standard exception\n";
        cout << "8. Custom exception\n";
        cout << "9. Multiple exceptions using functions\n";
        cout << "10. Rethrowing an exception\n";
        cout << "11. Exception handling with arrays\n";
        cout << "12. Exception handling with strings\n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        // 1. Basic try-catch
        case 1: {
            try {
                int a = 10, b = 0;

                if (b == 0)
                    throw b;

                cout << a / b << endl;
            }
            catch (int x) {
                cout << "Exception caught: Division by zero!" << endl;
            }
            break;
        }
        // 2. Division by zero
        case 2: {
            int a, b;

            cout << "Enter two numbers: ";
            cin >> a >> b;

            try {
                divide(a, b);
            }
            catch (const runtime_error& e) {
                cout << "Error: " << e.what() << endl;
            }
            break;
        }
        // 3. Multiple catch blocks
        case 3: {
            try {
                int x;
                cout << "Enter a number: ";
                cin >> x;

                if (x == 0)
                    throw 10;
                else if (x < 0)
                    throw 3.14;
                else
                    throw string("Positive number exception");
            }
            catch (int e) {
                cout << "Integer exception caught!" << endl;
            }
            catch (double e) {
                cout << "Double exception caught!" << endl;
            }
            catch (string e) {
                cout << e << endl;
            }
            break;
        }
        // 4. Catch all exceptions
        case 4: {
            try {
                throw 'A';
            }
            catch (...) {
                cout << "Unknown exception caught!" << endl;
            }
            break;
        }
        // 5. Nested try-catch
        case 5: {
            try {
                cout << "Outer try block" << endl;

                try {
                    throw 100;
                }
                catch (int x) {
                    cout << "Inner catch: " << x << endl;
                    throw;
                }
            }
            catch (int x) {
                cout << "Outer catch: " << x << endl;
            }
            break;
        }
        // 6. Throw keyword
        case 6: {
            int age;

            cout << "Enter age: ";
            cin >> age;

            try {
                if (age < 18)
                    throw age;

                cout << "Valid age!" << endl;
            }
            catch (int x) {
                cout << "Invalid age: " << x << endl;
            }
            break;
        }
        // 7. Standard exception
        case 7: {
            try {
                throw out_of_range("Value is out of range!");
            }
            catch (const exception& e) {
                cout << "Standard exception: "
                     << e.what() << endl;
            }
            break;
        }
        // 8. Custom exception
        case 8: {
            int age;

            cout << "Enter your age: ";
            cin >> age;

            try {
                checkAge(age);
            }
            catch (const AgeException& e) {
                cout << "Custom exception: "
                     << e.what() << endl;
            }
            break;
        }
        // 9. Multiple exceptions using functions
        case 9: {
            int a, b;

            cout << "Enter two numbers: ";
            cin >> a >> b;

            try {
                divide(a, b);
            }
            catch (const exception& e) {
                cout << e.what() << endl;
            }
            break;
        }
        // 10. Rethrowing an exception
        case 10: {
            try {
                try {
                    throw runtime_error("Something went wrong!");
                }
                catch (const exception& e) {
                    cout << "Caught inside: "
                         << e.what() << endl;

                    throw;
                }
            }
            catch (const exception& e) {
                cout << "Caught outside: "
                     << e.what() << endl;
            }
            break;
        }
        // 11. Exception handling with arrays
        case 11: {
            int arr[5] = {10, 20, 30, 40, 50};
            int index;

            cout << "Enter array index (0-4): ";
            cin >> index;

            try {
                if (index < 0 || index >= 5)
                    throw out_of_range("Invalid array index!");

                cout << "Element = " << arr[index] << endl;
            }
            catch (const exception& e) {
                cout << e.what() << endl;
            }
            break;
        }
        // 12. Exception handling with strings
        case 12: {
            string password;

            cout << "Enter password: ";
            cin >> password;

            try {
                if (password.length() < 8)
                    throw invalid_argument(
                        "Password must contain at least 8 characters!"
                    );

                cout << "Password accepted!" << endl;
            }
            catch (const exception& e) {
                cout << "Error: " << e.what() << endl;
            }
            break;
        }

        case 0:
            cout << "Program terminated!" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}
