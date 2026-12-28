#include <iostream>
using namespace std;

int main(){
    int arr[100], n;
    // Taking number of elements
    cout << "Enter number of elements: ";
    cin >> n;
    // Taking height of each bar
    cout << "Enter heights: ";

    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int left = 0;
    int right = n - 1;

    int leftMax = 0;
    int rightMax = 0;

    int water = 0;
    // Two Pointer Approach
    while (left < right){
        if (arr[left] < arr[right]){
            if (arr[left] >= leftMax){
                leftMax = arr[left];
            }
            else{
                water = water + (leftMax - arr[left]);
            }
            left++;
        }
        else{
            if (arr[right] >= rightMax){
                rightMax = arr[right];
            }
            else{
                water = water + (rightMax - arr[right]);
            }
            right--;
        }
    }

    cout << "Trapped Rain Water: " << water;

    return 0;
}