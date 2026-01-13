#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // buy and sell stock - 2
    // can buy or/and sell stock on any day - maximise profit

    int n;
    cin >> n;
    vector<int> prices(n);
    for (int i = 0; i < n; i++) cin >> prices[i];

    // dp[i] = max profit when we start fresh (without stock) on day i
    
    vector<int> dp(n);
    dp[n-1] = 0;
    for (int i = n-2; i >= 0; i--) {
        dp[i] = max((prices[i+1] - prices[i]) + dp[i+1], dp[i+1]);
    }

    cout << dp[0] << endl;

    return 0;
}
