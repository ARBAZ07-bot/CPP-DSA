#include <iostream>
using namespace std;

int main(){
    int arr[10][10];
    int rows, cols;
    // Taking number of rows and columns
    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;
    // Taking matrix elements from user
    cout << "Enter matrix elements:\n";

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cin >> arr[i][j];
        }
    }
    // Displaying the matrix
    cout << "\nThe matrix is:\n";

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cout << arr[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}
