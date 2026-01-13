#include <bits/stdc++.h>
using namespace std;

int minCost(vector<int>& days, vector<int>& cost, int ind, int balance) {
    if (ind == days.size()-1) {
        if (balance > 0) return 0;
        else return min({cost[0], cost[1], cost[2]});
    }

    if (balance > 0) {
        return minCost(days, cost, ind+1, balance - (days[ind+1] - days[ind]));
    } else {
        return min({
            cost[0] + minCost(days, cost, ind+1, 0),
            cost[1] + minCost(days, cost, ind+1, 7 - (days[ind+1] - days[ind])),
            cost[2] + minCost(days, cost, ind+1, 30 - (days[ind+1] - days[ind]))
        });
    }
}

// O(n) TC, O(n) SC
int minCost2(vector<int>& days, vector<int>& cost) {
    int n = days.size();
    vector<vector<int>> dp(n, vector<int>(31, -1));
    
    dp[n-1][0] = min({cost[0], cost[1], cost[2]});
    for (int i = 1; i < 31; i++) dp[n-1][i] = 0;

    for (int i = n-2; i >= 0; i--) {
        dp[i][0] = min({
            cost[0] + dp[i+1][0],
            cost[1] + dp[i+1][max(0, 7 - (days[i+1] - days[i]))],
            cost[2] + dp[i+1][max(0, 30 - (days[i+1] - days[i]))]
        });
        for (int j = 1; j < 31; j++) {
            dp[i][j] = dp[i+1][max(0, j - (days[i+1] - days[i]))];
        }
    }

    return dp[0][0];
}

int main() {

    // minimum cost for tickets
    // can be optimized to O(1) SC [for computing dp[i] values, we only need dp[i+1] values]

    int n;
    cin >> n;
    vector<int> days(n);
    for (int i = 0; i < n; i++) cin >> days[i];
    vector<int> cost(3);
    for (int i = 0; i < 3; i++) cin >> cost[i];

    cout << minCost(days, cost, 0, 0) << endl;
    cout << minCost2(days, cost) << endl;

    return 0;
}
