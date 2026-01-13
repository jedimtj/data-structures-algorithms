#include <bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int>>& adjlist, vector<bool>& visited, int start) {
    queue<int> bq;
    cout << start << " ";
    visited[start] = true;
    bq.push(start);

    int front;
    while (!bq.empty()) {
        front = bq.front();
        bq.pop();
        for (int nbr : adjlist[front]) {
            if (!visited[nbr]) {
                cout << nbr << " ";
                visited[nbr] = true; // done here itself so that it is not inserted multiple times in queue 
                bq.push(nbr);
            }
        }
    }    
}

int main() {
    
    // breadth first search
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

    // needed to traverse all components
    for (int i = 0; i < v; i++) {
        if (!visited[i]) {
            bfs(adjlist, visited, i);
            cout << endl;
        }
    }

    return 0;
}
