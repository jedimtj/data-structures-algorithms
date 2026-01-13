#include <bits/stdc++.h>
using namespace std;

int minScoreTriangulation(vector<int>& vertices, int s, int e) {
    if ((e - s + 1) == 3) return vertices[s] * vertices[s+1] * vertices[e]; // already a triangle
    if ((e - s + 1) < 3) return 0;

    int val = INT_MAX;
    for (int i = s+1; i < e; i++) {
        int score = vertices[s] * vertices[e] * vertices[i];
        int sub1 = minScoreTriangulation(vertices, s, i);
        int sub2 = minScoreTriangulation(vertices, i, e);
        score += sub1 + sub2;
        if (score < val) val = score;
    }

    return val;
}

int minScore2(vector<int>& vertices, vector<vector<int>>& dp, int s, int e) {
    if ((e - s + 1) == 3) return vertices[s] * vertices[s+1] * vertices[e];
    if ((e - s + 1) < 3) return 0;
    if (dp[s][e] != -1) return dp[s][e];

    int val = INT_MAX;
    for (int i = s+1; i < e; i++) {
        int score = vertices[s] * vertices[e] * vertices[i];
        int sub1 = minScore2(vertices, dp, s, i);
        int sub2 = minScore2(vertices, dp, i, e);
        score += sub1 + sub2;
        if (score < val) val = score;
    }

    dp[s][e] = val;
    return val;
}


int main() {
    
    // minimum score triangulation of polygon
    // given n sided polygon where each vertex has a value
    // triangulate it into (n-2) triangles, score of a triangle = product of vertices
    // minimize total score = sum of scores of (n-2) triangles
    // based on matrix chain multiplication (MCM) pattern

    // suppose we have a hexagon with vertices {a, b, c, d, e, f} in clockwise order
    // choose a vertex between a, f for triangle and recursively triangulate 2 other parts

    int n;
    cin >> n;
    vector<int> vertices(n);
    for (int i = 0; i < n; i++) cin >> vertices[i];

    cout << minScoreTriangulation(vertices, 0, n-1) << endl;

    vector<vector<int>> dp(n, vector<int>(n, -1));
    cout << minScore2(vertices, dp, 0, n-1) << endl;

    return 0;
}
