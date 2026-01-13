#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int n, k;
    cin >> n >> k;
    vector<int> prices(n);
    for (int i = 0; i < n; i++) cin >> prices[i];

    // maxProfit[i][j] = max profit when we start fresh from day i with j transactions left
    vector<vector<int>> maxProfit(n, vector<int>(k+1, -1));

    for (int day = 0; day < n; day++) maxProfit[day][0] = 0;
    for (int transactions = 0; transactions <= k; transactions++) maxProfit[n-1][transactions] = 0;
    
    for (int transactions = 1; transactions <= k; transactions++) {
        int maxSpPlusRest = -1; // max selling price + rest transactions profit
        for (int day = n-2; day >= 0; day--) {
            maxSpPlusRest = max(maxSpPlusRest, prices[day+1] + maxProfit[day+1][transactions-1]);
            maxProfit[day][transactions] = max(maxProfit[day+1][transactions], maxSpPlusRest - prices[day]);
        }
    }

    cout << maxProfit[0][k] << endl;

    return 0;
}
