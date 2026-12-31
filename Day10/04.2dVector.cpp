#include <iostream>
#include <vector>
using namespace std;

int main(){
    int rows, cols;
    // Taking number of rows and columns
    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;
    // Creating a 2D vector
    vector<vector<int>> v(rows, vector<int>(cols));
    // Taking matrix elements
    cout << "Enter matrix elements:\n";

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cin >> v[i][j];
        }
    }
    // Displaying the matrix
    cout << "\nThe matrix is:\n";

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cout << v[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}