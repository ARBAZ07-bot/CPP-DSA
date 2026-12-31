#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    // Taking vector size
    cout << "Enter vector size: ";
    cin >> n;
    // Creating vector
    vector<int> v(n);
    // Taking vector elements
    cout << "Enter vector elements: ";

    for (int i = 0; i < n; i++){
        cin >> v[i];
    }
    // 1. Iteration using Index
    cout << "\nUsing Index:\n";

    for (int i = 0; i < v.size(); i++){
        cout << v[i] << " ";
    }
    // 2. Iteration using Iterator
    cout << "\n\nUsing Iterator:\n";

    vector<int>::iterator it;

    for (it = v.begin(); it != v.end(); it++){
        cout << *it << " ";
    }
    // 3. Range-Based For Loop
    cout << "\n\nUsing Range-Based For Loop:\n";

    for (int x : v){
        cout << x << " ";
    }

    return 0;
}