#include <bits/stdc++.h>
using namespace std;

int lcs(string& s1, string& s2, int p1, int p2) {
    if (p1 == s1.size() || p2 == s2.size()) return 0;

    if (s1[p1] == s2[p2]) return 1 + lcs(s1, s2, p1+1, p2+1);
    else return max(lcs(s1, s2, p1, p2+1), lcs(s1, s2, p1+1, p2));
}

int lcs2(string& s1, string& s2) {
    int n1 = s1.size(), n2 = s2.size();
    vector<vector<int>> dp(n1, vector<int>(n2, -1));
  
    dp[n1-1][n2-1] = (s1.back() == s2.back()) ? 1 : 0;  
    for (int p1 = n1-2; p1 >= 0; p1--) {
        if (dp[p1+1][n2-1] == 1) dp[p1][n2-1] = 1;
        else dp[p1][n2-1] = (s1[p1] == s2.back()) ? 1 : 0;
    }
    for (int p2 = n2-2; p2 >= 0; p2--) {
        if (dp[n1-1][p2+1] == 1) dp[n1-1][p2] = 1;
        else dp[n1-1][p2] = (s1.back() == s2[p2]) ? 1 : 0;
    }

    for (int i = n1-2; i >= 0; i--) {
        for (int j = n2-2; j >= 0; j--) {
            if (s1[i] == s2[j]) dp[i][j] = 1 + dp[i+1][j+1];
            else dp[i][j] = max(dp[i+1][j], dp[i][j+1]);
        }
    }
    return dp[0][0];
}

int main() {

    // longest common subsequence

    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);

    cout << lcs(s1, s2, 0, 0) << endl;
    cout << lcs2(s1, s2) << endl;

    return 0;
}
