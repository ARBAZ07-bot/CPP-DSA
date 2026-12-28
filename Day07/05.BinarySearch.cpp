#include <iostream>
using namespace std;
// Function for Binary Search
int binarySearch(int arr[], int n, int key){
    int low = 0;
    int high = n - 1;

    while (low <= high){
        int mid = low + (high - low) / 2;

        if (arr[mid] == key){
            return mid;
        }
        else if (arr[mid] < key){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return -1;
}

int main(){
    int n, key;
    int arr[100];
    // Taking array size
    cout << "Enter size of array: ";
    cin >> n;
    // Taking sorted array elements
    cout << "Enter elements in sorted order: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Element to search
    cout << "Enter element to search: ";
    cin >> key;
    // Function call
    int result = binarySearch(arr, n, key);
    // Display result
    if (result != -1){
        cout << "Element found at index: " << result << endl;
        cout << "Position: " << result + 1 << endl;
    }
    else{
        cout << "Element not found!" << endl;
    }
    return 0;
}
