
#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 3;
    // 1. Arithmetic Operators
    cout << "ARITHMETIC OPERATORS" << endl;
    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << a / b << endl;
    cout << "Modulus: " << a % b << endl;
    // 2. Relational Operators
    cout << "\nRELATIONAL OPERATORS" << endl;
    cout << "a == b: " << (a == b) << endl;
    cout << "a != b: " << (a != b) << endl;
    cout << "a > b: " << (a > b) << endl;
    cout << "a < b: " << (a < b) << endl;
    cout << "a >= b: " << (a >= b) << endl;
    cout << "a <= b: " << (a <= b) << endl;
    // 3. Logical Operators
    bool x=true, y=false;
    cout << "\nLOGICAL OPERATORS" << endl;
    cout << "AND: " << (x && y) << endl;
    cout << "OR: " << (x || y) << endl;
    cout << "NOT: " << (!x) << endl;
    // 4. Assignment Operators
    int num=10;
    cout << "\nASSIGNMENT OPERATORS" << endl;
    num += 5;
    cout << "num += 5: " << num << endl;
    num -= 3;
    cout << "num -= 3: " << num << endl;
    num *= 2;
    cout << "num *= 2: " << num << endl;
    num /= 4;
    cout << "num /= 4: " << num << endl;
    num %= 3;
    cout << "num %= 3: " << num << endl;
    // 5. Increment and Decrement Operators
    int n=5;
    cout << "\nINCREMENT AND DECREMENT" << endl;
    cout << "Original: " << n << endl;
    cout << "Pre-increment: " << ++n << endl;
    cout << "Post-increment: " << n++ << endl;
    cout << "After increment: " << n << endl;
    cout << "Pre-decrement: " << --n << endl;
    cout << "Post-decrement: " << n-- << endl;
    cout << "After decrement: " << n << endl;
    // 6. Bitwise Operators
    int p=5, q=3;
    cout << "\nBITWISE OPERATORS" << endl;
    cout << "AND: " << (p & q) << endl;
    cout << "OR: " << (p | q) << endl;
    cout << "XOR: " << (p ^ q) << endl;
    cout << "NOT: " << (~p) << endl;
    cout << "Left Shift: " << (p << 1) << endl;
    cout << "Right Shift: " << (p >> 1) << endl;
    // 7. Conditional (Ternary) Operator
    int age=20;
    string result=(age >= 18) ? "Adult" : "Minor";
    cout << "\nCONDITIONAL OPERATOR" << endl;
    cout << result << endl;
    // 8. sizeof Operator
    cout << "\nSIZEOF OPERATOR" << endl;
    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
    // 9. Comma Operator
    int first, second;
    int value = (first = 10, second = 20, first + second);
    cout << "\nCOMMA OPERATOR" << endl;
    cout << "Value: " << value << endl;

    return 0;
}
