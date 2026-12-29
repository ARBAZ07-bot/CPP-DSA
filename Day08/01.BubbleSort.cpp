#include <iostream>
using namespace std;

int main(){
    int arr[100], n, temp;
    bool swapped;
    // Taking array size from user
    cout << "Enter the number of elements: ";
    cin >> n;
    // Taking array elements from user
    cout << "Enter " << n << " elements: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Bubble Sort
    for (int i = 0; i < n - 1; i++){
        swapped = false;
        for (int j = 0; j < n - 1 - i; j++){
            if (arr[j] > arr[j + 1]){
                // Swapping adjacent elements
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        // If no swapping happens, array is already sorted
        if (swapped == false){
            break;
        }
    }
    // Displaying sorted array
    cout << "Sorted array: ";

    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
