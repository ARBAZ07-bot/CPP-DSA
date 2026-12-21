
#include <iostream>
using namespace std;
// Function using pointer (Call by Address)
void changeValue(int *p){
    *p = 500;
}
// Function to swap two numbers using pointers
void swapNumbers(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    // 1. POINTER DECLARATION AND INITIALIZATION
    int num = 100;
    int *ptr = &num;

    cout << "----- BASIC POINTER -----" << endl;
    cout << "Value of num: " << num << endl;
    cout << "Address of num: " << &num << endl;
    cout << "Address stored in ptr: " << ptr << endl;
    cout << "Value using pointer: " << *ptr << endl;
    // 2. MODIFYING VALUE USING POINTER
    *ptr = 200;
    cout << "\nAfter modifying using pointer: " << num << endl;
    // 3. POINTER REASSIGNMENT
    int x = 10, y = 20;
    ptr = &x;
    cout << "\nPointer points to x: " << *ptr << endl;

    ptr = &y;
    cout << "Pointer points to y: " << *ptr << endl;
    // 4. NULL POINTER
    int *p1 = nullptr;

    cout << "\n----- NULL POINTER -----" << endl;

    if (p1 == nullptr)
        cout << "Pointer is NULL" << endl;
    // 5. POINTER ARITHMETIC
    int arr[] = {10, 20, 30, 40, 50};
    int *p = arr;

    cout << "\n----- POINTER ARITHMETIC -----" << endl;
    cout << "First element: " << *p << endl;

    p++;
    cout << "After increment: " << *p << endl;

    p--;
    cout << "After decrement: " << *p << endl;

    cout << "Third element: " << *(p + 2) << endl;
    // 6. POINTER AND ARRAY
    cout << "\n----- POINTER AND ARRAY -----" << endl;

    int *ap = arr;

    for (int i = 0; i < 5; i++){
        cout << *(ap + i) << " ";
    }
    cout << endl;
    // 7. POINTER TO POINTER
    int value = 50;
    int *pp = &value;
    int **ppp = &pp;

    cout << "\n----- POINTER TO POINTER -----" << endl;
    cout << "Value: " << value << endl;
    cout << "Using pointer: " << *pp << endl;
    cout << "Using double pointer: " << **ppp << endl;
    // 8. POINTER AND FUNCTION
    int number = 100;

    cout << "\n----- POINTER AND FUNCTION -----" << endl;
    cout << "Before function: " << number << endl;

    changeValue(&number);

    cout << "After function: " << number << endl;
    // 9. SWAPPING USING POINTERS
    int a = 10, b = 20;

    cout << "\n----- SWAPPING USING POINTERS -----" << endl;
    cout << "Before swapping: a = " << a
         << ", b = " << b << endl;

    swapNumbers(&a, &b);

    cout << "After swapping: a = " << a
         << ", b = " << b << endl;
    // 10. VOID POINTER
    int n = 100;
    void *vp = &n;

    cout << "\n----- VOID POINTER -----" << endl;
    cout << "Value: " << *(static_cast<int*>(vp)) << endl;
    // 11. DYNAMIC MEMORY ALLOCATION
    int *dp = new int;

    *dp = 999;

    cout << "\n----- DYNAMIC MEMORY -----" << endl;
    cout << "Dynamically allocated value: " << *dp << endl;

    delete dp;
    dp = nullptr;

    cout << "Memory released successfully." << endl;

    return 0;
}
