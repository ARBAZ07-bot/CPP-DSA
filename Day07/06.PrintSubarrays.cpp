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
    // Printing all subarrays
    cout << "\nAll subarrays are:\n";

    for (int start = 0; start < n; start++){
        for (int end = start; end < n; end++){
            for (int k = start; k <= end; k++){
                cout << arr[k] << " ";
            }
            cout << endl;
        }
    }

    return 0;
}