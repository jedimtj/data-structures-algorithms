#include <bits/stdc++.h>
using namespace std;

void bfsDetect(vector<vector<int>>& adjList, vector<bool>& visited, vector<int>& parent, bool& cycle, int start) {
    queue<int> bq;
    visited[start] = true;
    bq.push(start);
    
    int front;
    while (!bq.empty()) {
        front = bq.front();
        bq.pop();
        for (int nbr : adjList[front]) {
            if (!visited[nbr]) {
                visited[nbr] = true;
                parent[nbr] = front;
                bq.push(nbr);
            } else if (nbr != parent[front]) {
                cycle = true;
                return;
            }
        }
    }
}

int main() {
    
    // detect cycle in undirected graph
    // cycle is present if a vertex encounters already visited neighbour (other than parent) during traversal
    // can be detected using bfs/dfs
    // O(V+E) TC

    int v, e;
    cin >> v >> e;

    vector<vector<int>> adjList(v, vector<int>());
    int a, b;
    for (int i = 0; i < e; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }

    vector<bool> visited(v, false);
    vector<int> parent(v, -1);
    bool cycle = false;
    for (int i = 0; i < v; i++) {
        if (!cycle && !visited[i]) bfsDetect(adjList, visited, parent, cycle, i);
    }

    if (cycle) cout << "cycle present" << endl;
    else cout << "cycle not present" << endl;

    return 0;
}
