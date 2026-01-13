#include <bits/stdc++.h>
using namespace std;

bool subsetSum(vector<int>& nums, int pos, int target) {
    if (pos >= nums.size()) return false;
    if (nums[pos] == target) return true;

    bool val = subsetSum(nums, pos + 1, target);
    if (nums[pos] < target) val = val || subsetSum(nums, pos + 1, target - nums[pos]);
    return val;
}

int subsetSum2(vector<int>& nums, vector<vector<int>>& dp, int pos, int target) {
    if (pos >= nums.size()) return 0;
    if (nums[pos] == target) return 1;
    if (dp[pos][target] != -1) return dp[pos][target];

    int val = subsetSum2(nums, dp, pos + 1, target);
    if (nums[pos] < target) val = max(val, subsetSum2(nums, dp, pos + 1, target - nums[pos]));

    dp[pos][target] = val;
    return val;
}

int main() {
    
    // partition equal subset sum

    int n, maxSum = 0;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
        maxSum += nums[i];
    }

    if (maxSum % 2 != 0) cout << 0 << endl;
    else {
        cout << subsetSum(nums, 0, maxSum/2) << endl;
        
        vector<vector<int>> dp(n, vector<int>(maxSum/2 + 1, -1));
        cout << subsetSum2(nums, dp, 0, maxSum/2) << endl;
    } 

    return 0;
}
