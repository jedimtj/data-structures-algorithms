#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& adjlist, vector<bool>& visited, int start) {
    if (visited[start]) return;

    cout << start << " ";
    visited[start] = true;
    for (int nbr : adjlist[start]) dfs(adjlist, visited, nbr);
}

int main() {

    // depth first search
    // TC = O(V+E)

    int v, e, type;
    cin >> v >> e >> type;
    vector<vector<int>> adjlist(v, vector<int>());

    int a, b;
    for (int i = 0; i < e; i++) {
        cin >> a >> b;
        adjlist[a].push_back(b);
        if (type == 0) adjlist[b].push_back(a);
    }

    vector<bool> visited(v, false);
    for (int i = 0; i < v; i++) {
        if (!visited[i]) {
            dfs(adjlist, visited, i);
            cout << endl;
        }
    }

    return 0;
}
