#include <iostream>
#include <vector>
using namespace std;

int minCostClimb1(int pos, int* cost, int& n) {
    if (pos >= n) return 0;

    int currentPay = ((pos >= 0) ? cost[pos] : 0);
    return min(minCostClimb1(pos+1, cost, n), minCostClimb1(pos+2, cost, n)) + currentPay;
}

int minCostClimb2(int pos, int* cost, int& n, int* dp) {
    if (pos >= n) return 0;

    if (dp[pos] != -1) return dp[pos];

    dp[pos] = min(minCostClimb2(pos+1, cost, n, dp), minCostClimb2(pos+2, cost, n, dp)) + cost[pos];
    return dp[pos];
}

int minCostClimb3(int pos, int* cost, int n, vector<int>& dp1) {
    if (pos >= n) return 0;

    dp1[n-1] = cost[n-1]; 
    dp1[n-2] = cost[n-2];

    for (int i = n-3; i >= 0; i--) {
        dp1[i] = cost[i] + min(dp1[i+1], dp1[i+2]);
    }

    return dp1[pos];
}

int minCostClimb4(int pos, int* cost, int n) {
    if (pos >= n) return 0;

    int prev2 = cost[n-1], prev1 = cost[n-2], temp;
    for (int i = n-3; i > pos; i--) {
        temp = prev1;
        prev1 = min(prev1, prev2) + cost[i];
        prev2 = temp;
    }

    int currentPay = ((pos >= 0) ? cost[pos] : 0);
    return currentPay + min(prev1, prev2);
}

int main() {
    
    // minimum cost climbing stairs
    // cost[i] is cost of stepping on ith staircase
    // once you pay cost, can climb 1 or 2 steps
    // can start at staircase 0 or 1
    // find minimum cost to reach the top
    
    int n;
    int cost[30] = {0};
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> cost[i];
    }

    // recursive
    cout << minCostClimb1(-1, cost, n) << "\n";

    // dp array values such that dp[i] = min cost from ith stair (including cost of ith stair) (i >= 0)
    int dp[30];
    for (int i = 0; i < 30; i++) {
        dp[i] = -1;
    }

    // top down dp
    int sol = min(minCostClimb2(0, cost, n, dp), minCostClimb2(1, cost, n, dp));
    cout << sol << "\n";

    vector<int> dp1(n, -1);

    // bottom up dp
    sol = min(minCostClimb3(0, cost, n, dp1), minCostClimb3(1, cost, n, dp1));
    cout << sol << "\n";

    // space optimized bottom up dp
    cout << minCostClimb4(-1, cost, n);

    return 0;
}
