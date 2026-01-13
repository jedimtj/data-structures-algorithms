#include <bits/stdc++.h>
using namespace std;

int edit(string& s1, string& s2, int p1, int p2) {
    if (p1 == -1) return p2 + 1;
    if (p2 == -1) return p1 + 1;

    if (s1[p1] == s2[p2]) return edit(s1, s2, p1-1, p2-1);
    else {
        return min({
            1 + edit(s1, s2, p1-1, p2-1),
            1 + edit(s1, s2, p1-1, p2),
            1 + edit(s1, s2, p1, p2-1)
        });
    } 
}

int edit2(string& s1, string& s2) {
    vector<vector<int>> dp(s1.size()+1, vector<int>(s2.size()+1, -1));
    
    for (int p2 = 0; p2 <= s2.size(); p2++) {
        dp[0][p2] = p2;
    }
    for (int p1 = 0; p1 <= s1.size(); p1++) {
        dp[p1][0] = p1;
    }

    for (int p1 = 1; p1 <= s1.size(); p1++) {
        for (int p2 = 1; p2 <= s2.size(); p2++) {
            if (s1[p1-1] == s2[p2-1]) dp[p1][p2] = dp[p1-1][p2-1];
            else {
                dp[p1][p2] = 1 + min({
                    dp[p1-1][p2-1], dp[p1-1][p2], dp[p1][p2-1]
                });
            }
        }
    }

    return dp[s1.size()][s2.size()];
}

int main() {
    
    // edit distance - minimum ops to make them same
    // can insert/delete/replace a character 

    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);

    cout << edit(s1, s2, s1.size()-1, s2.size()-1) << endl;
    cout << edit2(s1, s2) << endl;

    return 0;
}
