#include <bits/stdc++.h>
using namespace std;

int largestRectangleHistogram(vector<int>& heights) {
    int n = heights.size(), val;
    vector<int> right(n);
    vector<int> left(n);

    // pair of form <height, index>
    stack<pair<int, int>> gameR;
    stack<pair<int, int>> gameL;

    gameR.push(make_pair(-1, n));
    for (int i = n-1; i >= 0; i--) {
        val = heights[i];
        while (gameR.top().first >= val) gameR.pop();
        right[i] = gameR.top().second;
        gameR.push(make_pair(val ,i));
    }

    gameL.push(make_pair(-1, -1));
    for (int i = 0; i < n; i++) {
        val = heights[i];
        while (gameL.top().first >= val) gameL.pop();
        left[i] = gameL.top().second;
        gameL.push(make_pair(val, i));
    }

    int max = 0, h, w;
    for (int i = 0; i < n; i++) {
        h = heights[i];
        w = right[i] - left[i] - 1;
        if (h*w > max) max = h*w;
    }

    return max;
}

int main() {
    
    // max rectangle of 1s in an (mXn) binary matrix

    int m, n;
    cin >> m >> n;
    vector<vector<int>> matrix(m, vector<int>(n));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) cin >> matrix[i][j];
    }

    int max = 0, val;
    vector<int> heights(n, 0);
    for (int base = 0; base < m; base++) {
        for (int j = 0; j < n; j++) {
            if (matrix[base][j] == 0) heights[j] = 0;
            else heights[j]++;
        }
        val = largestRectangleHistogram(heights);
        if (val > max) max = val;
    }

    cout << max << endl;

    return 0;
}
