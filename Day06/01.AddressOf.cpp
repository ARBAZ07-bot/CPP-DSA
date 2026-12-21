#include <iostream>
using namespace std;

int main(){
    int num = 10;
    // Display the value of variable
    cout << "Value of num: " << num << endl;
    // Display the address of variable
    cout << "Address of num: " << &num << endl;
    // Store address in a pointer
    int *ptr = &num;
    cout << "Address stored in pointer: " << ptr << endl;
    // Display value using pointer
    cout << "Value using pointer: " << *ptr << endl;
    return 0;
}