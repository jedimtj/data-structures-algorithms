#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // next smaller element

    /*
    int n, val;
    cin >> n;
    vector<int> nums(n);
    vector<int> sol(n);

    for (int i = 0; i < n; i++) cin >> nums[i];
    stack<int> game;
    game.push(-1);

    for (int i = n-1; i >= 0; i--) {
        val = nums[i];
        while (game.top() >= val) game.pop();
        sol[i] = game.top();
        game.push(val);
    }

    for (int i = 0; i < n; i++) cout << sol[i] << " ";
    */

    // largest rectangular area in histogram
    // similar to container with most water problem, but heights in the middle also form a constraint
    // area = height * width
    // iterate over each possible height and try to 'maximise width' for it
    // this can be done by storing next smaller height on both its left and right
    // TC = O(n), SC = O(n)

    /*
    int n, val;
    cin >> n;
    vector<int> heights(n);
    for (int i = 0; i < n; i++) cin >> heights[i];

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

    cout << max << endl;
    */

    return 0;
}
