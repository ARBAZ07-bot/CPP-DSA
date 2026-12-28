#include <iostream>
using namespace std;
// Function to find largest element
int findLargest(int arr[], int n){
    int largest = arr[0];

    for (int i = 1; i < n; i++){
        if (arr[i] > largest){
            largest = arr[i];
        }
    }

    return largest;
}

int main(){
    int n;

    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];
    // Taking array input
    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Function call
    int result = findLargest(arr, n);
    // Display largest element
    cout << "Largest element in array: " << result << endl;

    return 0;
}
