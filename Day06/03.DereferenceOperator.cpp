#include <iostream>
using namespace std;

int main(){
    int num = 100;
    // Pointer stores the address of num
    int *ptr = &num;
    // Display value and address
    cout << "Value of num: " << num << endl;
    cout << "Address of num: " << ptr << endl;
    // Dereference operator
    cout << "Value using dereference operator: " << *ptr << endl;
    // Modify value using dereference operator
    *ptr = 200;
    cout << "\nAfter modifying value:" << endl;
    cout << "Value of num: " << num << endl;
    cout << "Value using pointer: " << *ptr << endl;

    return 0;
}
