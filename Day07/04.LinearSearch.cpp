#include <iostream>
using namespace std;
// Function for Linear Search
int linearSearch(int arr[], int n, int key){
    for (int i = 0; i < n; i++){
        if (arr[i] == key){
            return i;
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
    // Taking array elements
    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Taking element to search
    cout << "Enter element to search: ";
    cin >> key;
    // Function call
    int result = linearSearch(arr, n, key);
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
