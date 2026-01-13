#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int derangements(int n) {
    if (n <= 1) return 0;
    if (n == 2) return 1;

    vector<int> dp(n+1, -1);
    dp[0] = 0; dp[1] = 0; dp[2] = 1;
    for (int i = 3; i <= n; i++) {
        dp[i] = (i-1) * (dp[i-1] + dp[i-2]);
    } 
    return dp[n];
}

int main() {
    
    // count derangements
    // derangement is a permutation of n elements such that no element in its original position
    // derangments(n) = [n-1] * [derangments(n-1) + derangements(n-2)]
    // we swap first element with any of the rest (say kth element)
    // now, we can derange all elements except first to create a derangement
    // but even deranging all elements except first and kth creates a derangement

    int n;
    cin >> n;
    cout << derangements(n) << endl;

    return 0;
}
