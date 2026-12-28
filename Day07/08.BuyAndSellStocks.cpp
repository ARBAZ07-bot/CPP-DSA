#include <iostream>
using namespace std;

int main(){
    int prices[100], n;
    // Taking number of days
    cout << "Enter number of days: ";
    cin >> n;
    // Taking stock prices
    cout << "Enter stock prices: ";

    for (int i = 0; i < n; i++){
        cin >> prices[i];
    }
    // Initializing minimum price and maximum profit
    int minPrice = prices[0];
    int maxProfit = 0;
    // Finding maximum profit
    for (int i = 1; i < n; i++){
        int profit = prices[i] - minPrice;

        if (profit > maxProfit){
            maxProfit = profit;
        }
        if (prices[i] < minPrice){
            minPrice = prices[i];
        }
    }

    cout << "Maximum Profit: " << maxProfit;

    return 0;
}
