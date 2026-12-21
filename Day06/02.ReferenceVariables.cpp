#include <iostream>
using namespace std;

int main(){
    int num = 10;
    // Creating a reference variable
    int &ref = num;
    cout << "Original variable: " << num << endl;
    cout << "Reference variable: " << ref << endl;
    // Changing value using reference
    ref = 50;
    cout << "\nAfter modifying reference variable:" << endl;
    cout << "Original variable: " << num << endl;
    cout << "Reference variable: " << ref << endl;
    return 0;
}
