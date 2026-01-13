#include <bits/stdc++.h>
using namespace std;

int lcs(vector<vector<int>>& dp, string& s1, string& s2, int p1, int p2) {
    if (p1 == s1.size() || p2 == s2.size()) return 0;
    if (dp[p1][p2] != -1) return dp[p1][p2];

    if (s1[p1] == s2[p2]) dp[p1][p2] = 1 + lcs(dp, s1, s2, p1+1, p2+1);
    else {
        dp[p1][p2] = max(lcs(dp, s1, s2, p1, p2+1), lcs(dp, s1, s2, p1+1, p2));
    }

    return dp[p1][p2];
}

int main() {
    
    // longest palindromic subsequence in s
    // = longest common subseqence in s, reverse(s)

    string s, r;
    getline(cin, s);
    r = s;
    reverse(r.begin(), r.end());

    vector<vector<int>> dp(s.length(), vector<int>(r.size(), -1));
    cout << lcs(dp, s, r, 0, 0) << endl;

    return 0;
}
