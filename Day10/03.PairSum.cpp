#include <iostream>
#include <vector>
using namespace std;
// Function to find target pair sum
void findPair(vector<int> v, int target){
    int left = 0;
    int right = v.size() - 1;

    while (left < right){
        int sum = v[left] + v[right];

        if (sum == target){
            cout << "Pair found: "
                 << v[left] << " and " << v[right];
            return;
        }
        else if (sum < target){
            left++;
        }
        else{
            right--;
        }
    }
    cout << "No pair found!";
}

int main(){
    vector<int> v;
    int n, target;
    // Taking vector size
    cout << "Enter vector size: ";
    cin >> n;
    // Taking vector elements
    cout << "Enter sorted vector elements: ";

    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        v.push_back(x);
    }
    // Taking target sum
    cout << "Enter target sum: ";
    cin >> target;
    // Calling function
    findPair(v, target);

    return 0;
}
