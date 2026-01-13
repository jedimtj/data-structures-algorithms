#include <bits/stdc++.h>
using namespace std;

int minSquares(vector<int>& dp, int n) {
    if (dp[n] != -1) return dp[n];

    int val = n, out;
    for (int i = 1; i*i <= n; i++) {
        out = minSquares(dp, n - i*i);
        val = min(val, out+1);
    }

    dp[n] = val;
    return dp[n];
}

int main() {
    
    // perfect squares

    int n;
    cin >> n;
    vector<int> dp(n+1, -1);
    dp[0] = 0; dp[1] = 1;
    
    cout << minSquares(dp, n) << endl;

    return 0;
}
