#include <bits/stdc++.h>
using namespace std;

// returns largest square with top left corner at (i, j)
// calls for right, diagonal, down need to be made even if given cell is 0

int largestSquare(vector<vector<int>>& matrix, int& sol, int i, int j) {
    if (i >= matrix.size() || j >= matrix[0].size()) return 0;
    
    int right = largestSquare(matrix, sol, i, j+1);
    int diagonal = largestSquare(matrix, sol, i+1, j+1);
    int down = largestSquare(matrix, sol, i+1, j);

    int val;
    if (matrix[i][j] == 0) val = 0;
    else val = 1 + min({right, diagonal, down});

    sol = max(sol, val);
    return val;
}

int largestSquare2(vector<vector<int>>& matrix) {
    int n = matrix.size(), m = matrix[0].size();
    vector<vector<int>> dp(n, vector<int>(m, -1));

    for (int j = 0; j < m; j++) {
        if (matrix[n-1][j] == 1) dp[n-1][j] = 1;
        else dp[n-1][j] = 0;
    }
    for (int i = n-1; i >= 0; i--) {
        if (matrix[i][m-1] == 1) dp[i][m-1] = 1;
        else dp[i][m-1] = 0;
    }

    for (int i = n-2; i >= 0; i--) {
        for (int j = m-2; j >= 0; j--) {
            if (matrix[i][j] == 0) dp[i][j] = 0;
            else dp[i][j] = 1 + min({dp[i][j+1], dp[i+1][j+1], dp[i+1][j]});
        }
    }

    int sol = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (dp[i][j] > sol) sol = dp[i][j];
        }
    }
    return sol;
}

int main() {
    
    // largest square of 1s in an (nXm) binary matrix
    // sol contains correct value as function called for all valid (i, j) values
    // and maximal square will have its top left corner at one such cell
    // can be space optimized from O(n*m) SC to O(m) SC by storing current, next row 

    int n, m;
    cin >> n >> m;
    vector<vector<int>> matrix(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) cin >> matrix[i][j];
    }

    int sol = 0;
    largestSquare(matrix, sol, 0, 0);
    cout << sol << endl;

    cout << largestSquare2(matrix) << endl;

    return 0;
}
