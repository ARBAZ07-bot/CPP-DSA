#include <iostream>
using namespace std;

int main(){
    int arr[100], count[101] = {0};
    int n, max;
    // Taking array size from user
    cout << "Enter the number of elements: ";
    cin >> n;
    // Taking array elements from user
    cout << "Enter " << n << " elements: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    // Finding the maximum element
    max = arr[0];

    for (int i = 1; i < n; i++){
        if (arr[i] > max){
            max = arr[i];
        }
    }
    // Counting frequency of each element
    for (int i = 0; i < n; i++){
        count[arr[i]]++;
    }
    // Rebuilding the sorted array
    int k = 0;

    for (int i = 0; i <= max; i++){
        while (count[i] > 0){
            arr[k] = i;
            k++;
            count[i]--;
        }
    }
    // Displaying sorted array
    cout << "Sorted array: ";

    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
