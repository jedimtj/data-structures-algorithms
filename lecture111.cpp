#include <bits/stdc++.h>
using namespace std;

int ways(vector<int>& nums, int target) {
    if (target == 0) return 1;
    
    int count = 0;
    for (int i: nums) {
        if (target >= i) count += ways(nums, target-i);
    }

    return count;
}

int ways2(vector<int>& nums, vector<int>& dp, int target) {
    if (dp[target] != -1) return dp[target];

    int count = 0;
    for (int i: nums) {
        if (target >= i) count += ways2(nums, dp, target-i);
    }

    dp[target] = count;
    return dp[target];
}

int main() {
    
    // combination sum
    // we can't optimize to O(1) space as dp[i] depends on a range of values (dp[i - nums[j]] for all j)

    int n, target;
    cin >> n >> target;
    vector<int> nums(n);

    int inp;
    for (int i = 0; i < n; i++) {
        cin >> inp;
        nums[i] = inp;
    }

    cout << ways(nums, target) << endl;

    vector<int> dp(target+1, -1);
    dp[0] = 1;

    cout << ways2(nums, dp, target) << endl;

    return 0;
}
