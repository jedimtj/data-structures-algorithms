#include <bits/stdc++.h>
using namespace std;

// return pair <sum, largest leaf>
pair<int, int> minimumCostTree(vector<int>& leaves, int s, int e) {
    if (s == e) return make_pair(0, leaves[s]);

    pair<int, int> result = make_pair(INT_MAX, -1);
    for (int i = s; i < e; i++) {
        pair<int, int> left = minimumCostTree(leaves, s, i);
        pair<int, int> right = minimumCostTree(leaves, i+1, e);

        int sum = left.second * right.second + left.first + right.first;
        int largestLeaf = max(left.second, right.second);
        if (sum < result.first) result = make_pair(sum, largestLeaf);
    }

    return result;
}

pair<int, int> minimumCostTree2(vector<int>& leaves, vector<vector<int>>& sum, vector<vector<int>>& largestLeaf, int s, int e) {
    if (s == e) return make_pair(0, leaves[s]);

    if (sum[s][e] != -1) return make_pair(sum[s][e], largestLeaf[s][e]);

    pair<int, int> result = make_pair(INT_MAX, -1);
    for (int i = s; i < e; i++) {
        pair<int, int> left = minimumCostTree2(leaves, sum, largestLeaf, s, i);
        pair<int, int> right = minimumCostTree2(leaves, sum, largestLeaf, i+1, e);

        int sum = left.second * right.second + left.first + right.first;
        int largestLeaf = max(left.second, right.second);
        if (sum < result.first) result = make_pair(sum, largestLeaf);
    }

    sum[s][e] = result.first;
    largestLeaf[s][e] = result.second;
    return result;
}

int main() {
    
    // minimum cost tree

    int n;
    cin >> n;
    vector<int> leaves(n);
    for (int i = 0; i < n; i++) cin >> leaves[i];

    cout << minimumCostTree(leaves, 0, n-1).first << endl;

    vector<vector<int>> sum(n, vector<int>(n, -1));
    vector<vector<int>> largestLeaf(n, vector<int>(n, -1));
    
    cout << minimumCostTree2(leaves, sum, largestLeaf, 0, n-1).first << endl; 

    return 0;
}
