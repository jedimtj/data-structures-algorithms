#include <bits/stdc++.h>
using namespace std;

int winAmount(int start, int end) {
    int window = end - start + 1;
    if (window == 1) return 0;
    if (window == 2) return start;
    if (window == 3) return start+1;

    int val = INT_MAX;
    for (int i = start + 1; i < end; i++) {
        val = min(val, i + max(winAmount(start, i-1), winAmount(i+1, end)));
    }
    return val;
}

int winAmount2(vector<vector<int>>& dp, int start, int end) {
    int window = end - start + 1;
    if (window == 1) return 0;
    if (window == 2) return start;
    if (window == 3) return start+1;

    if (dp[start-1][end-1] != -1) return dp[start-1][end-1];

    int val = INT_MAX;
    for (int i = start + 1; i < end; i++) {
        val = min(val, i + max(winAmount2(dp, start, i-1), winAmount2(dp, i+1, end)));
    }

    dp[start-1][end-1] = val; 
    return val;
}

int main() {
    
    // guess number higher or lower
    
    int n;
    cin >> n;
    cout << winAmount(1, n) << endl;

    vector<vector<int>> dp(n, vector<int>(n, -1));
    cout << winAmount2(dp, 1, n) << endl;

    return 0;
}
