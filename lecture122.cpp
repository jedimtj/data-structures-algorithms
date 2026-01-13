#include <bits/stdc++.h>
using namespace std;

int ways(int& n, int& m, int target, int count) {
    if (count == n && target == 0) return 1;
    if (count == n || target <= 0) return 0;

    int val = 0;
    for (int i = 1; i <= m; i++) {
        val += ways(n, m, target-i, count+1);
    }
    return val;
}

int ways2(vector<vector<int>>& dp, int& n, int& m, int target, int count) {
    if (count == n && target == 0) return 1;
    if (count == n || target <= 0) return 0;
    if (dp[target][count] != -1) return dp[target][count];
    
    int val = 0;
    for (int i = 1; i <= m; i++) {
        val += ways2(dp, n, m, target-i, count+1);
    }
    dp[target][count] = val;
    return dp[target][count];
}
 
int main() {
    
    // dice throw
    // given n dice with m faces (1-m)
    // find number of ways in which we can get a particular sum

    int n, m, target;
    cin >> n >> m >> target;
    cout << ways(n, m, target, 0) << endl;

    vector<vector<int>> dp(target+1, vector<int>(n, -1));
    cout << ways2(dp, n, m, target, 0) << endl;

    return 0;
}
