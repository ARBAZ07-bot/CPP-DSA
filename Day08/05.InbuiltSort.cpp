
#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int arr[100], n;
    // Taking array size from user
    cout << "Enter the number of elements: ";
    cin >> n;
    // Taking array elements from user
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Sorting array in ascending order
    sort(arr, arr + n);
    // Displaying sorted array
    cout << "Sorted array: ";

    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}