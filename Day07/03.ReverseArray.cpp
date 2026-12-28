
#include <iostream>
using namespace std;
// Function to reverse array
void reverseArray(int arr[], int n){
    int start = 0;
    int end = n - 1;

    while (start < end){
        // Swapping elements
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}

int main(){
    int n;
    int arr[100];

    cout << "Enter size of array: ";
    cin >> n;
    // Taking input
    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Function call
    reverseArray(arr, n);
    // Display reversed array
    cout << "Reversed array: ";

    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
