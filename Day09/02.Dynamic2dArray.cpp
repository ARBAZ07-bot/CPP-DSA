
#include <iostream>
using namespace std;

int main(){
    int rows, cols;
    // Taking number of rows and columns
    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;
    // Dynamically allocating memory for rows
    int **arr = new int*[rows];
    // Dynamically allocating memory for columns
    for (int i = 0; i < rows; i++){
        arr[i] = new int[cols];
    }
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
    // Freeing memory allocated for columns
    for (int i = 0; i < rows; i++){
        delete[] arr[i];
    }
    // Freeing memory allocated for rows
    delete[] arr;
    // Setting pointer to nullptr
    arr = nullptr;

    cout << "\nMemory successfully freed.";

    return 0;
}
