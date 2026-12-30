
#include <iostream>
using namespace std;

int main(){
    int arr[10][10];
    int rows, cols, target;
    // Taking matrix dimensions
    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;
    // Taking sorted matrix elements
    cout << "Enter matrix elements:\n";

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cin >> arr[i][j];
        }
    }
    // Taking element to search
    cout << "Enter element to search: ";
    cin >> target;
    // Starting from top-right corner
    int i = 0;
    int j = cols - 1;

    bool found = false;

    while (i < rows && j >= 0){
        if (arr[i][j] == target){
            found = true;
            break;
        }
        else if (arr[i][j] > target){
            j--;
        }
        else{
            i++;
        }
    }
    // Displaying result
    if (found == true){
        cout << "Element found at position: ";
        cout << "Row " << i + 1 << ", Column " << j + 1;
    }
    else{
        cout << "Element not found.";
    }

    return 0;
}
