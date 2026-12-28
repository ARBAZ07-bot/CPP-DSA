
#include <iostream>
using namespace std;

int main(){
    int n;
    // Taking array size from user
    cout << "Enter the number of elements: ";
    cin >> n;
    // Dynamically allocating memory
    int *arr = new int[n];
    // Taking array elements from user
    cout << "Enter " << n << " elements: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Displaying array elements
    cout << "Array elements are: ";

    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    // Freeing dynamically allocated memory
    delete[] arr;
    // Setting pointer to nullptr
    arr = nullptr;

    cout << "\nMemory successfully freed.";

    return 0;
}
