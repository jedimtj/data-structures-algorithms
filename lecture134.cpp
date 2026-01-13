#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // buy and sell stock - 5
    // can buy or/and sell on any day
    // for each transaction, there is a transaction fee - maximise profit

    int n, fee;
    cin >> n >> fee;
    vector<int> prices(n);
    for (int i = 0; i < n; i++) cin >> prices[i];

    // maxProfit[i] = max profit starting fresh on day i 
    
    vector<int> maxProfit(n, 0);
    int maxSpPlusFp = prices[n-1] + 0; // max value of selling price + further profit
    for (int i = n-2; i >= 0; i--) {
        maxProfit[i] = max(maxSpPlusFp - prices[i] - fee, maxProfit[i+1]);
        if (prices[i] + maxProfit[i] > maxSpPlusFp) maxSpPlusFp = prices[i] + maxProfit[i];
    }

    cout << maxProfit[0] << endl;

    return 0;
}
