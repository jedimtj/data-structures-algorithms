#include <bits/stdc++.h>
using namespace std;

int maxLoot(int weightLeft, int pos, vector<int>& weight, vector<int>& value, vector<vector<int>> &dp) { 
    if (pos >= weight.size()) return 0;
    if (dp[pos][weightLeft] != -1) return dp[pos][weightLeft];
    
    int choice1 = maxLoot(weightLeft, pos+1, weight, value, dp);
    int choice2 = 0;
    if (weightLeft >= weight[pos]) {
        choice2 = value[pos] + maxLoot(weightLeft - weight[pos], pos+1, weight, value, dp);
    }

    dp[pos][weightLeft] = max(choice1, choice2);
    return dp[pos][weightLeft];
}

int maxLoot2(int maxWt, vector<int>& weight, vector<int>& value) {
    int n = weight.size();
    vector<vector<int>> dp(n, vector<int>(maxWt+1, 0));

    // base case
    for (int wt = 0; wt <= maxWt; wt++) {
        if (wt >= weight[n-1]) dp[n-1][wt] = value[n-1];
    }

    for (int pos = n-2; pos >= 0; pos--) {
        for (int wt = 0; wt <= maxWt; wt++) {
            if (wt >= weight[pos]) {
                dp[pos][wt] = max(dp[pos+1][wt], value[pos] + dp[pos+1][wt - weight[pos]]);
            }
            else dp[pos][wt] = dp[pos+1][wt];
        }
    }

    return dp[0][maxWt];
}

int copy(vector<int>& cur, vector<int>& prev) {
    for (int i = 0; i < cur.size(); i++) prev[i] = cur[i];
}

// values for a pos can be found by only using values for pos+1
// hence, we only need to store 2 vectors (instead of n)

int maxLoot3(int maxWt, vector<int>& weight, vector<int>& value) {
    int n = weight.size();
    vector<int> cur(maxWt+1, 0);
    vector<int> prev(maxWt+1, 0);

    // base case
    for (int wt = 0; wt <= maxWt; wt++) {
        if (wt >= weight[n-1]) prev[wt] = value[n-1];
    }
    if (n == 1) return prev[maxWt];

    for (int pos = n-2; pos >= 0; pos--) {
        for (int wt = 0; wt <= maxWt; wt++) {
            if (wt >= weight[pos]) {
                cur[wt] = max(prev[wt], value[pos] + prev[wt - weight[pos]]);
            }
            else cur[wt] = prev[wt];
        }
        copy(cur, prev);
    }

    return cur[maxWt];
}

int main() {
    
    // 0/1 knapsack
    // 2d DP
    
    int w, n;
    cin >> w >> n;
    vector<int> weight(n);
    vector<int> value(n);
    vector<vector<int>> dp(n, vector<int>(w+1, -1));

    int wt, val;
    for (int i = 0; i < n; i++) {
        cin >> wt >> val;
        weight[i] = wt;
        value[i] = val;
    }

    cout << maxLoot(w, 0, weight, value, dp) << endl;
    cout << maxLoot2(w, weight, value) << endl;
    cout << maxLoot3(w, weight, value) << endl;

    return 0;
}
