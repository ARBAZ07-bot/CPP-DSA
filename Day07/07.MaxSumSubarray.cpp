#include <iostream>
using namespace std;

int main(){
    int arr[100], n;
    // Taking array size
    cout << "Enter number of elements: ";
    cin >> n;
    // Taking array elements
    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Kadane's Algorithm
    int currentSum = arr[0];
    int maxSum = arr[0];

    for (int i = 1; i < n; i++){
        currentSum = max(arr[i], currentSum + arr[i]);
        if (currentSum > maxSum){
            maxSum = currentSum;
        }
    }
    // Displaying maximum subarray sum
    cout << "Maximum Subarray Sum: " << maxSum;

    return 0;
}