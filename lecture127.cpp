#include <bits/stdc++.h>
using namespace std;

int uniqueBST(int n) {
    if (n == 0) return 1;
    if (n == 1) return 1;
    if (n == 2) return 2;

    int ways = 0;
    for (int left = 0; left < n; left++) {
        ways += uniqueBST(left) * uniqueBST(n-1 - left);
    }
    return ways;
}

// O(n^2) TC, O(n) SC

int uniqueBST2(int n) {
    vector<int> dp(n+1, -1);
    dp[0] = 1; dp[1] = 1; dp[2] = 2;

    for (int i = 3; i <= n; i++) {
        int ways = 0;
        for (int left = 0; left < i; left++) {
            ways += dp[left] * dp[i-1 - left];
        }
        dp[i] = ways;
    }
    
    return dp[n];
}

int main() {
    
    // number of structurally unique BST with n nodes (1 to n)
    // same as nth catalan number = (1/n+1) * 2nCn = 2n! / (n! * (n+1)!) [use to get O(n) TC]
    // same as number of full binary trees with n+1 leaves
    // same as number of valid expressions containing n pairs of parenthesis
    // same as number of ways to draw n chords in circle with 2*n points st no 2 chords intersect 

    int n;
    cin >> n;
    cout << uniqueBST(n) << endl;
    cout << uniqueBST2(n) << endl;

    return 0;
}
