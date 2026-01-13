#include <bits/stdc++.h>
using namespace std;

void prim(vector<vector<pair<int, int>>>& adjList, vector<int>& key, vector<int>& parent) {
    set<pair<int, int>> process; // contains <key, node>
    process.insert(make_pair(0, 0));
    
    while (!process.empty()) {
        auto top = *process.begin();
        process.erase(process.begin());

        for (auto nbr: adjList[top.second]) {
            if (nbr.second < key[nbr.first]) {
                // delete old entry if present
                auto entry = process.find(make_pair(key[nbr.first], nbr.first));
                if (entry != process.end()) process.erase(entry);

                key[nbr.first] = nbr.second;
                parent[nbr.first] = top.second;
                process.insert(make_pair(key[nbr.first], nbr.first));
            }
        }
    }
}

int main() {
    
    // Prim's algo - minimum spanning tree (MST) in a connected graph (here, undirected)
    // spanning tree of graph with n nodes contains n-1 edges st any node reachable from any other node
    // processing stage has few changes from dijkstra
    // here, we want to minimize discovery cost for a node (instead of its distance from a source) 
    // O(ElogV) TC, O(V) SC

    int v, e;
    cin >> v >> e;

    vector<vector<pair<int, int>>> adjList(v, vector<pair<int, int>>());
    int a, b, wt;
    for (int i = 0; i < e; i++) {
        cin >> a >> b >> wt;
        adjList[a].push_back(make_pair(b, wt));
        adjList[b].push_back(make_pair(a, wt));
    }

    vector<int> key(v, INT_MAX);
    vector<int> parent(v, -1);
    key[0] = 0;

    prim(adjList, key, parent);

    vector<pair<pair<int, int>, int>> mstEdges;
    for (int i = 1; i < v; i++) {
        mstEdges.push_back(make_pair(make_pair(parent[i], i), key[i]));
    }

    for (auto i: mstEdges) {
        cout << i.first.first << " " << i.first.second << " - " << i.second << endl;
    }
    
    return 0;
}
