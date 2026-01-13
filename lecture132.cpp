#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // buy and sell stock - 3
    // can buy or/and sell on any day 
    // can perform atmost 2 transactions (buy-sell) - maximise profit

    int n;
    cin >> n;
    vector<int> prices(n);
    for (int i = 0; i < n; i++) cin >> prices[i];

    // maxProfitk[i] = max profit when we start fresh on day i with k transactions left
 
    vector<int> maxProfit1(n, 0);
    int maxPrice = prices[n-1];
    for (int i = n-2; i >= 0; i--) {
        maxProfit1[i] = max(maxPrice - prices[i], maxProfit1[i+1]);
        if (prices[i] > maxPrice) maxPrice = prices[i];
    }

    vector<int> maxProfit2(n, 0);
    int maxSpPlus1T = prices[n-1] + 0; // max value of selling price + 1 transaction profit
    for (int i = n-2; i >= 0; i--) {
        maxProfit2[i] = max(maxSpPlus1T - prices[i], maxProfit2[i+1]);
        if (prices[i] + maxProfit1[i] > maxSpPlus1T) maxSpPlus1T = prices[i] + maxProfit1[i];
    }

    cout << maxProfit2[0] << endl;

    return 0;
}
