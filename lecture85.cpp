#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // walk is a sequence of vertices and edges of a graph
    // path is a walk in which no vertex is repeated
    // cycle is a closed path (start vertex = end vertex)

    // graph can be represented as an adjacency matrix / adjacency list
    
    int v, e, type;
    cin >> v; // vertices
    cin >> e; // edges
    cin >> type;

    vector<vector<int>> adjmatrix(v, vector<int>(v, 0));
    vector<vector<int>> adjlist(v, vector<int>());

    int a, b;

    if (type == 0) {
        // undirected
        for (int i = 0; i < e; i++) {
            cin >> a >> b;
            adjmatrix[a][b] = 1;
            adjmatrix[b][a] = 1;
            adjlist[a].push_back(b);
            adjlist[b].push_back(a);
        }
    } else if (type == 1) {
        // directed
        for (int i = 0; i < e; i++) {
            cin >> a >> b;
            adjmatrix[a][b] = 1;
            adjlist[a].push_back(b);
        }
    }

    for (int i = 0; i < v; i++) {
        for (int j = 0; j < v; j++) cout << adjmatrix[i][j] << " ";
        cout << endl;
    }

    for (int i = 0; i < v; i++) {
        cout << i << " -> ";
        for (int j = 0; j < adjlist[i].size(); j++) cout << adjlist[i][j] << " ";
        cout << endl;
    }

    return 0;
}
