#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // buy and sell stock - 1
    // select a day each to buy, sell stock - maximise profit 
    
    int n;
    cin >> n;
    vector<int> prices(n);
    for (int i = 0; i < n; i++) cin >> prices[i];

    int maxPrice = 0, maxProfit = 0;
    for (int i = n-1; i >= 0; i--) {
        if (maxPrice - prices[i] > maxProfit) maxProfit = maxPrice - prices[i];
        if (prices[i] > maxPrice) maxPrice = prices[i];
    }

    cout << maxProfit << endl;

    return 0;
}
