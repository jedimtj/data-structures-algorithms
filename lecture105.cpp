#include <iostream>
#include <vector>
using namespace std;

int maxSum1(int* nums, int n) {
    if (n == 0) return 0;
    if (n == 1) return nums[0];
    if (n == 2) return max(nums[0], nums[1]);

    return max(nums[0] + maxSum1(nums+2, n-2), maxSum1(nums+1, n-1));
}

int maxSum2(vector<int>& nums, int n) {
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

int maxSum3(vector<int>& nums) {
    int n = nums.size();

    if (n == 0) return 0;
    if (n == 1) return nums[0];
    if (n == 2) return max(nums[0], nums[1]);

    int prev2 = nums[n-1], prev1 = max(nums[n-2], prev2), temp;
    for (int i = n-3; i >= 0; i--) {
        temp = prev1;
        prev1 = max(nums[i] + prev2, prev1);
        prev2 = temp;
    }

    return prev1;
}

int main() {
    
    // max sum of non-adjacent elements
    int n;
    int nums1[30];
    cin >> n;
    vector<int> nums2(n);

    for (int i = 0; i < n; i++) {
        cin >> nums1[i];
        nums2[i] = nums1[i];
    }

    // recursive
    cout << maxSum1(nums1, n) << "\n";

    // bottom up
    cout << maxSum2(nums2, n) << "\n";    

    // space optimized
    cout << maxSum3(nums2) << "\n";

    return 0;
}
