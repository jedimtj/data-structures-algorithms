#include <bits/stdc++.h>
using namespace std;

// O(n^2) TC, O(n^2) SC
// can be space optimized to O(n) SC

int LIS(vector<int>& nums, vector<vector<int>>& dp, int pos, int last) {
    if (pos >= nums.size()) return 0;

    if (dp[pos][last+1] != -1) return dp[pos][last+1];

    int val = 0;
    if (last == -1 || nums[pos] > nums[last]) val = max(val, 1 + LIS(nums, dp, pos+1, pos));
    val = max(val, LIS(nums, dp, pos+1, last));

    dp[pos][last+1] = val;
    return val;
}

int main() {
    
    // longest increasing subsequence
    // greedy with binary search approach optimizes the solution
    
    // greedy - at each step we try to build LIS, finally longest length of all attempts = sol
    // consider nums = [5, 8, 3, 7, 9, 1]
    // [5, 8]
    // [5, 8] , [3]
    // [5, 8] , [3, 7]
    // [5, 8, 9] , [3, 7, 9]
    // [5, 8, 9] , [3, 7, 9] , [1]
    
    // but in this way, we need to maintain these subarrays - O(n^2) TC, O(n^2) SC
    // binary search - when new number x not greater than last element, find smallest y >= x and replace it
    // finally, length = sol - O(nlogn) TC, O(n) SC
    // [5, 8]
    // [3, 8]
    // [3, 7]
    // [3, 7, 9]
    // [1, 7, 9]

    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    vector<vector<int>> dp(n, vector<int>(n+1, -1));
    cout << LIS(nums, dp, 0, -1) << endl;

    vector<int> attempt;
    for (int i = 0; i < n; i++) {
        if (attempt.empty() || nums[i] > attempt.back()) attempt.push_back(nums[i]);
        else {
            auto pos = lower_bound(attempt.begin(), attempt.end(), nums[i]);
            *pos = nums[i];
        }
    }
    cout << attempt.size() << endl;

    return 0;
}
