#include <bits/stdc++.h>
using namespace std;

void shortestPath(vector<vector<int>>& adjList, vector<bool>& visited, vector<int>& parent, int source) {
    visited[source] = true;
    queue<int> q;
    q.push(source);

    int current;
    while (!q.empty()) {
        current = q.front();
        q.pop();

        for (int nbr: adjList[current]) {
            if (!visited[nbr]) {
                parent[nbr] = current;
                visited[nbr] = true;
                q.push(nbr);
            }
        }
    }
}

int main() {
    
    // shortest path in non-weighted graph (here, undirected)
    // O(V+E) TC, O(V+E) SC

    int v, e;
    cin >> v >> e;
    vector<vector<int>> adjList(v, vector<int>());

    int a, b, source;
    cin >> source;
    for (int i = 0; i < e; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }

    vector<bool> visited(v, false);
    vector<int> parent(v, -2);
    parent[source] = -1;
    shortestPath(adjList, visited, parent, source);
    
    vector<int> path;
    for (int i = 0; i < v; i++) {
        if (parent[i] == -2) cout << i << " - INF" << endl;
        else {
            int tracker = i;
            while (tracker != -1) {
                path.push_back(tracker);
                tracker = parent[tracker];
            }
            reverse(path.begin(), path.end());
            cout << i << " - " << path.size()-1 << " - ";
            for (int p: path) cout << p << " ";
            cout << endl;
            path.clear();
        } 
    }

    return 0;
}
