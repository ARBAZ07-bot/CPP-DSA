#include <iostream>
using namespace std;

int main(){
    int arr[5];
    // Taking input
    cout << "Enter 5 array elements: " << endl;

    for (int i = 0; i < 5; i++){
        cin >> arr[i];
    }
    // Displaying output
    cout << "\nArray elements are: " << endl;

    for (int i = 0; i < 5; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
