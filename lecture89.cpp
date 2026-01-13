#include <bits/stdc++.h>
using namespace std;

void dfsDetect(vector<vector<int>>& adjList, vector<bool>& visited, vector<bool>& branch, bool& cycle, int start) {
    visited[start] = true;
    branch[start] = true;

    for (int nbr: adjList[start]) {
        if (!visited[nbr]) dfsDetect(adjList, visited, branch, cycle, nbr);
        else if (branch[nbr]) {
            cycle = true;
            return;
        }
    }

    branch[start] = false; 
}

int main() {
    
    // detect cycle in directed graph (using dfs)
    // remember that cycle is a closed path with start vertex = end vertex
    // in directed graph, encountering a visited neighbour doesn't imply a cycle as edges are directed (not bidirectional) 
    // eg. any directed graph where we see a cycle (structurally) but direction of edges don't allow a closed path 
    // in directed graph, we don't need to handle parent case (if it detects, cycle is actually present)
    // during dfs, if we encounter a visited node which is present in this dfs branch also, a cycle is present 
    // O(V+E) TC

    int v, e;
    cin >> v >> e;

    vector<vector<int>> adjList(v, vector<int>());
    int a, b;
    for (int i = 0; i < e; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
    }

    vector<bool> visited(v, false);
    vector<bool> branch(v, false);
    bool cycle = false;

    for (int i = 0; i < v; i++) {
        if (!cycle && !visited[i]) {
            dfsDetect(adjList, visited, branch, cycle, i);
        }
    }

    cout << (cycle ? "cycle present" : "cycle not present") << endl;

    return 0;
}
