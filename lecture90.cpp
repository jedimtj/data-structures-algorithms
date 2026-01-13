#include <bits/stdc++.h>
using namespace std;

void topoSort(vector<vector<int>>& adjList, stack<int>& ordering, vector<bool>& visited, int start) {
    visited[start] = true;

    for (int nbr: adjList[start]) {
        if (!visited[nbr]) topoSort(adjList, ordering, visited, nbr);
    }

    ordering.push(start);
}

int main() {
    
    // topological sort (using dfs)
    // topological ordering of a directed acyclic graph is a linear ordering 
    // where for every directed edge u -> v, u comes before v in ordering 
    // there can be multiple valid topological orderings

    // start with any node and perform dfs on neighbours 
    // in the end, when no more nodes reachable from this node, push it onto stack
    // inserting node at start may causes problem, eg. 1 -> 2 <- 3 <- 1 may give (1 2 3)
    // stack also handles case where we start with a vertex other than source (indegree = 0) 
    // O(V+E) TC, O(V+E) SC

    int v, e;
    cin >> v >> e;

    vector<vector<int>> adjList(v, vector<int>());
    int a, b;
    for (int i = 0; i < e; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
    }

    vector<bool> visited(v, false);
    stack<int> ordering;

    for (int i = 0; i < v; i++) {
        if (!visited[i]) topoSort(adjList, ordering, visited, i);
    }

    while (!ordering.empty()) {
        cout << ordering.top() << " ";
        ordering.pop();
    }

    return 0;
}
