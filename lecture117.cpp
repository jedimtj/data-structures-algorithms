#include <bits/stdc++.h>
using namespace std;

int minSideJumps(vector<int>& obstacles, int point, int lane) {
    if (point >= obstacles.size()-1) return 0;

    if (obstacles[point+1] != lane) return minSideJumps(obstacles, point+1, lane);
    else {
        int val = INT_MAX;
        for (int i = 1; i <= 3; i++) {
            if (i != lane && obstacles[point] != i) {
                val = min(val, 1 + minSideJumps(obstacles, point, i));
            } 
        }
        return val;
    } 
}

int minSideJumps2(vector<int>& obstacles) {
    int n = obstacles.size() - 1;
    vector<vector<int>> dp(n+1, vector<int>(4, INT_MAX));

    for (int lane = 1; lane <= 3; lane++) {
        if (obstacles[n] != lane) dp[n][lane] = 0;
    }

    for (int point = n-1; point >= 0; point--) {
        int minValue = INT_MAX;
        for (int lane = 1; lane <= 3; lane++) {
            if (obstacles[point] != lane && obstacles[point+1] != lane) {
                dp[point][lane] = dp[point+1][lane];
                minValue = min(minValue, dp[point][lane]);
            }
        }
        for (int lane = 1; lane <= 3; lane++) {
            if (obstacles[point] != lane && obstacles[point+1] == lane) {
                dp[point][lane] = 1 + minValue;
            }
        }
    }

    return dp[0][2];
}

int main() {
    
    // minimum sideway jumps
    // can be space optimized from O(n) SC to O(1) SC

    int n;
    cin >> n;
    vector<int> obstacles(n+1);
    for (int i = 0; i < n; i++) cin >> obstacles[i];

    cout << minSideJumps(obstacles, 0, 2) << endl;
    cout << minSideJumps2(obstacles) << endl;

    return 0;
}
