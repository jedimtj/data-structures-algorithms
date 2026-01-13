#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// returns -1 when len can't be divided into segments of x, y and z only
int maxSegments(int len, int* dp, int& x, int& y, int& z) {
    int mini = min({x, y, z});
    if (len == 0) return 0;
    if (len < mini) return -1;
    if (dp[len] != -1) return dp[len];

    int val = -1, out;
    if (len >= x) {
        out = maxSegments(len-x, dp, x, y, z);
        if (out != -1) out += 1;
        if (out > val) val = out;
    }
    if (len >= y) {
        out = maxSegments(len-y, dp, x, y, z);
        if (out != -1) out += 1;
        if (out > val) val = out;
    }
    if (len >= z) {
        out = maxSegments(len-z, dp, x, y, z);
        if (out != -1) out += 1;
        if (out > val) val = out;
    }

    dp[len] = val;
    return dp[len];
}

int main() {
    
    // cut rod of length N into max segments of length X, Y or Z only

    int n, x, y, z, ans;
    cin >> n >> x >> y >> z;
    int dp[100];
    for (int i = 0; i < 100; i++) dp[i] = -1;
    cout << maxSegments(n, dp, x, y, z) << endl;

    return 0;
}
