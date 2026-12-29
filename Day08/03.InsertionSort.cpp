
#include <iostream>
using namespace std;

int main(){
    int arr[100], n, key;
    // Taking array size from user
    cout << "Enter the number of elements: ";
    cin >> n;
    // Taking array elements from user
    cout << "Enter " << n << " elements: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Insertion Sort
    for (int i = 1; i < n; i++){
        key = arr[i];
        int j;
        for (j = i - 1; j >= 0 && arr[j] > key; j--){
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = key;
    }
    // Displaying sorted array
    cout << "Sorted array: ";

    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
