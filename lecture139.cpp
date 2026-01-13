#include <bits/stdc++.h>
using namespace std;

bool wildcardMatching(string& s1, string& s2, int p1, int p2) {
    if (p1 == s1.size() && p2 == s2.size()) return true;
    if (p1 == s1.size()) {
        if (s2[p2] == '*') return wildcardMatching(s1, s2, p1, p2+1);
        else return false;
    }
    if (p2 == s2.size()) {
        if (s1[p1] == '*') return wildcardMatching(s1, s2, p1+1, p2);
        else return false;
    }

    if (s1[p1] == '*' || s2[p2] == '*') return wildcardMatching(s1, s2, p1, p2+1) || wildcardMatching(s1, s2, p1+1, p2);
    else if (s1[p1] == '?' || s2[p2] == '?' || s1[p1] == s2[p2]) return wildcardMatching(s1, s2, p1+1, p2+1);
    else return false;
}

int wildcardMatching2(vector<vector<int>>& dp, string& s1, string& s2, int p1, int p2) {
    if (p1 == s1.size() && p2 == s2.size()) return 1;
    if (p1 == s1.size()) {
        if (s2[p2] == '*') return wildcardMatching2(dp, s1, s2, p1, p2+1);
        else return 0;
    }
    if (p2 == s2.size()) {
        if (s1[p1] == '*') return wildcardMatching2(dp, s1, s2, p1+1, p2);
        else return 0;
    }

    if (dp[p1][p2] != -1) return dp[p1][p2];
    
    if (s1[p1] == '*' || s2[p2] == '*') {
        dp[p1][p2] = max(wildcardMatching2(dp, s1, s2, p1, p2+1), wildcardMatching2(dp, s1, s2, p1+1, p2));
    }
    else if (s1[p1] == '?' || s2[p2] == '?' || s1[p1] == s2[p2]) {
        dp[p1][p2] = wildcardMatching2(dp, s1, s2, p1+1, p2+1); 
    }
    else dp[p1][p2] = 0;

    return dp[p1][p2];
}

int main() {
    
    // wildcard pattern matching
    // ? matches single character
    // * matches any sequence of characters (including empty sequence)

    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);

    cout << (wildcardMatching(s1, s2, 0, 0) ? "yes" : "no") << endl;
    vector<vector<int>> dp(s1.size(), vector<int>(s2.size(), -1));
    cout << (wildcardMatching2(dp, s1, s2, 0, 0) == 1 ? "yes" : "no") << endl;

    return 0;
}
