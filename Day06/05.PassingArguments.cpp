#include <iostream>
using namespace std;
// 1. CALL BY VALUE
void callByValue(int x){
    x = x + 10;
    cout << "Inside Call By Value: " << x << endl;
}
// 2. CALL BY REFERENCE
void callByReference(int &x){
    x = x + 10;
    cout << "Inside Call By Reference: " << x << endl;
}
// 3. CALL BY POINTER (ADDRESS)
void callByPointer(int *x){
    *x = *x + 10;
    cout << "Inside Call By Pointer: " << *x << endl;
}

int main(){
    int a = 10;
    int b = 10;
    int c = 10;
    // CALL BY VALUE
    cout << "----- CALL BY VALUE -----" << endl;
    cout << "Before function call: " << a << endl;

    callByValue(a);

    cout << "After function call: " << a << endl;
    // CALL BY REFERENCE
    cout << "\n----- CALL BY REFERENCE -----" << endl;
    cout << "Before function call: " << b << endl;

    callByReference(b);

    cout << "After function call: " << b << endl;
    // CALL BY POINTER
    cout << "\n----- CALL BY POINTER -----" << endl;
    cout << "Before function call: " << c << endl;

    callByPointer(&c);

    cout << "After function call: " << c << endl;

    return 0;
}
