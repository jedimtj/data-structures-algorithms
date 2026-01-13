#include <bits/stdc++.h>
using namespace std;

// O(n) steps - used only in special cases [O(1) times]

bool isCelebrity(vector<vector<bool>>& knows, int person) {
    for (int i = 0; i < knows.size(); i++) {
        if (knows[person][i]) return false;
    }
    for (int i = 0; i < knows.size(); i++) {
        if (!knows[i][person] && i != person) return false;
    }
    return true;
}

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
    
    // celebrity problem
    // TC = O(n), SC = O(n)

    /*
    int n, inp;
    cin >> n;
    vector<vector<bool>> knows(n, vector<bool>(n, false));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> inp;
            if (inp == 1) knows[i][j] = true;
        }
    }

    stack<int> people;
    for (int i = 0; i < n; i++) people.push(i);

    int p1, p2;
    while (people.size() > 1) {
        p1 = people.top(); people.pop();
        p2 = people.top(); people.pop();
        if (knows[p1][p2]) people.push(p2);
        else if (knows[p2][p1]) people.push(p1);
        else {
            if (isCelebrity(knows, p1)) {
                people.push(p1);
                break;
            } else people.push(p2);
        }
    }

    int last = people.top();
    if (isCelebrity(knows, last)) cout << last << " is a celebrity" << endl;
    */

    // max rectangle of 1s in an (mXn) binary matrix
    // convert into largest rectangle in histogram problem 
    // each time consider a new row as the base and calculate value [max value = answer]
    // bars in a histogram can't float in air :)
    // TC = O(m*n), SC = O(n)
    
    /*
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
    */

    return 0;
}
