#include <iostream>
#include <vector>
using namespace std;

int minCoins(int amount, vector<int>& coins) {
    if (amount == 0) return 0;
    if (amount < 0) return -1;

    int sol = -1, count, subCount;
    for (int i = 0; i < coins.size(); i++) {
        if (amount > coins[i]) {
            subCount = minCoins(amount-coins[i], coins);
            if (subCount != -1) {
                count = subCount + 1;
                if (sol == -1 || count < sol) sol = count;
            }
        } else if (amount == coins[i]) return 1;
    }

    return sol;
}

int minCoins2(int amount, vector<int>& coins, vector<int>& dp) {
    if (amount == 0) return 0;
    if (amount < 0) return -1;

    if (dp[amount] != -2) return dp[amount];

    int sol = -1, count, subCount;
    for (int i = 0; i < coins.size(); i++) {
        if (amount > coins[i]) {
            subCount = minCoins2(amount-coins[i], coins, dp);
            if (subCount != -1) {
                count = subCount + 1;
                if (sol == -1 || count < sol) sol = count;
            }
        } else if (amount == coins[i]) {
            sol = 1;
            break;
        }
    }

    dp[amount] = sol;
    return dp[amount];
}

int minCoins3(int amount, vector<int>& coins) {
    if (amount < 0) return -1;
    
    vector<int> dp(amount+1, -2);
    dp[0] = 0;

    for (int i = 1; i <= amount; i++) {
        int sol = -1, remaining;
        for (int j = 0; j < coins.size(); j++) {
            remaining = i - coins[j];
            if (remaining >= 0 && dp[remaining] != -1) {
                if (sol == -1 || dp[remaining]+1 < sol) sol = dp[remaining]+1;
            }
        }
        dp[i] = sol;
    }

    return dp[amount];
}

int main() {
    
    // minimum number of coins to make an amount
    // given n denominations of coins (infinite supply of each)

    int n, amount;
    cin >> amount;
    cin >> n;
    vector<int> coins(n);
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }
    
    // recursion
    cout << minCoins(amount, coins) << "\n";

    // dp[i] represents minimum coins to make amount = i
    vector<int> dp(amount+1, -2);
    dp[0] = 0;
    
    // top down dp
    cout << minCoins2(amount, coins, dp) << "\n";

    // bottom up dp
    cout << minCoins3(amount, coins) << "\n";

    // Here, TC = O(amount * n) and SC = O(amount)

    return 0;
}
