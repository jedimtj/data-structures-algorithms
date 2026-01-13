#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int maxSum2(int* nums, int n) {
    if (n == 0) return 0;
    if (n == 1) return nums[0];
    if (n == 2) return max(nums[0], nums[1]);
    
    // dp[i] stores max sum when starting index = i (0 <= i <= n-1) 
    vector<int> dp(n, -1);

    dp[n-1] = nums[n-1];
    dp[n-2] = max(nums[n-2], nums[n-1]);

    for (int i = n-3; i >= 0; i--) {
        dp[i] = max(nums[i] + dp[i+2], dp[i+1]);
    }

    return dp[0];
}

int main() {
    
    // house robbery problem
    // n houses 'in a circle'
    // security systems installed such that alarm rings when 2 adjacent houses broken into
    // find max loot without alarm

    int n;
    int money[30];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> money[i];
    }

    // either include 1st house / last house and apply simple non-adjacent sum algo 
    int sol = max(maxSum2(money, n-1), maxSum2(money+1, n-1));
    cout << sol << "\n";

    return 0;
}
