#include <iostream>
using namespace std;

int main(){
    int arr[100], n, temp, minIndex;
    // Taking array size from user
    cout << "Enter the number of elements: ";
    cin >> n;
    // Taking array elements from user
    cout << "Enter " << n << " elements: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Selection Sort
    for (int i = 0; i < n - 1; i++){
        minIndex = i;
        // Finding the smallest element
        for (int j = i + 1; j < n; j++){
            if (arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        // Swapping the smallest element with current element
        if (minIndex != i){
            temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
    // Displaying sorted array
    cout << "Sorted array: ";

    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
