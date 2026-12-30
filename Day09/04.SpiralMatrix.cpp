
#include <iostream>
using namespace std;

int main(){
    int arr[10][10];
    int rows, cols;
    // Taking matrix dimensions
    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;

    // Taking matrix elements
    cout << "Enter matrix elements:\n";

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cin >> arr[i][j];
        }
    }
    // Setting boundaries
    int top = 0;
    int bottom = rows - 1;
    int left = 0;
    int right = cols - 1;

    cout << "\nSpiral Order: ";

    while (top <= bottom && left <= right){
        // 1. Print top row (Left to Right)
        for (int i = left; i <= right; i++){
            cout << arr[top][i] << " ";
        }
        top++;
        // 2. Print right column (Top to Bottom)
        for (int i = top; i <= bottom; i++){
            cout << arr[i][right] << " ";
        }
        right--;
        // 3. Print bottom row (Right to Left)
        if (top <= bottom){
            for (int i = right; i >= left; i--){
                cout << arr[bottom][i] << " ";
            }
            bottom--;
        }
        // 4. Print left column (Bottom to Top)
        if (left <= right){
            for (int i = bottom; i >= top; i--){
                cout << arr[i][left] << " ";
            }
            left++;
        }
    }

    return 0;
}
