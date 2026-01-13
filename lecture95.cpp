#include <bits/stdc++.h>
using namespace std;

int main() {

    // Dijkstra's algo - finding shortest path in weighted graph (here, undirected) 
    // can use min-heap / ordered set for implementation
    // fails with -ve cycles
    // O(ElogV) TC, O(V) SC

    int v, e, source;
    cin >> v >> e >> source;

    vector<vector<pair<int, int>>> adjList(v, vector<pair<int, int>>());
    int a, b, wt;
    for (int i = 0; i < e; i++) {
        cin >> a >> b >> wt;
        adjList[a].push_back(make_pair(b, wt));
        adjList[b].push_back(make_pair(a, wt));
    }

    vector<int> dist(v, INT_MAX);
    vector<int> parent(v, -2);
    dist[source] = 0;
    parent[source] = -1;

    // contains pair <dist, node>
    set<pair<int, int>> process;
    process.insert(make_pair(0, source));
    
    while (!process.empty()) {
        auto top = *process.begin();
        process.erase(process.begin());

        for (auto nbr: adjList[top.second]) {
            if (top.first + nbr.second < dist[nbr.first]) {
                // delete old entry if present
                auto entry = process.find(make_pair(dist[nbr.first], nbr.first));
                if (entry != process.end()) process.erase(entry);

                dist[nbr.first] = top.first + nbr.second;
                parent[nbr.first] = top.second;
                process.insert(make_pair(dist[nbr.first], nbr.first));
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
            cout << i << " - " << dist[i] << " - ";
            for (int p: path) cout << p << " ";
            cout << endl;
            path.clear();
        } 
    }

    return 0;
}
