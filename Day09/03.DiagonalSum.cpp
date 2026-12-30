#include <iostream>
using namespace std;

int main(){
    int arr[10][10];
    int n, primarySum = 0, secondarySum = 0;
    // Taking matrix size
    cout << "Enter the size of square matrix: ";
    cin >> n;
    // Taking matrix elements
    cout << "Enter matrix elements:\n";

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin >> arr[i][j];
        }
    }
    // Calculating diagonal sums
    for (int i = 0; i < n; i++){
        primarySum = primarySum + arr[i][i];

        secondarySum = secondarySum + arr[i][n - 1 - i];
    }
    // Displaying results
    cout << "\nPrimary diagonal sum: " << primarySum;
    cout << "\nSecondary diagonal sum: " << secondarySum;

    cout << "\nTotal diagonal sum: "
         << primarySum + secondarySum;

    return 0;
}
