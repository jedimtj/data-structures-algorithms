#include <bits/stdc++.h>
using namespace std;

void topoOrdering(vector<vector<pair<int, int>>>& adjList, vector<bool>& visited, stack<int>& ordering, int start) {
    if (visited[start]) return;

    visited[start] = true;
    for (auto nbr: adjList[start]) {
        topoOrdering(adjList, visited, ordering, nbr.first);
    }
    
    ordering.push(start);
}

int main() {
    
    // shortest path in weighted acyclic graph (here, directed)
    // compute topological ordering
    // keep updating minimum distance going left to right in ordering
    // IDEA behind topological ordering - let vertex v is connected to src vertex s
    // we perform distance updates to neighbours of v after distance of v is final
    // if we did earlier, we need to check whenever distance of v is updated (minimized)
    // O(V+E) TC, O(V+E) SC

    int v, e, source;
    cin >> v >> e >> source;

    vector<vector<pair<int, int>>> adjList(v, vector<pair<int, int>>());
    int a, b, wt;
    for (int i = 0; i < e; i++) {
        cin >> a >> b >> wt;
        adjList[a].push_back(make_pair(b, wt));
    }

    stack<int> ordering;
    vector<bool> visited(v, false);
    topoOrdering(adjList, visited, ordering, source);

    vector<int> distance(v, INT_MAX);
    vector<int> parent(v, -2);
    distance[source] = 0;
    parent[source] = -1;

    int current;
    while (!ordering.empty()) {
        current = ordering.top();
        ordering.pop();
        for (auto nbr: adjList[current]) {
            if (distance[current] + nbr.second < distance[nbr.first]) {
                distance[nbr.first] = distance[current] + nbr.second;
                parent[nbr.first] = current;
            }
        }
    }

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
            cout << i << " - " << distance[i] << " - ";
            for (int p: path) cout << p << " ";
            cout << endl;
            path.clear();
        } 
    }

    return 0;
}
