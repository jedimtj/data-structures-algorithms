#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // Bellman ford algo - finding shortest path in weighted graph / detecting -ve cycles (here, directed) 
    // in V-1 loops, algo tries to explore different paths to reach vertices, relaxes the edge (updates distance) if smaller distance found
    // in final loop, if it is able to further relax an edge, -ve cycle is present, else distances are minimum
    // remember that while relaxing edges in ith loop, we consider distances at end of last loop i-1 (changes during a loop apply at end)
    // IDEA - after k iterations, we know minimum distance between source and each vertex, restricted to paths of length k
    // since maximum path length = V-1 for V vertices, we loop V-1 times
    // O(VE) TC, O(V) SC

    int v, e, source;
    cin >> v >> e >> source;
    vector<int> distance(v, INT_MAX);
    distance[source] = 0;
    
    vector<pair<int, pair<int, int>>> edges;
    int a, b, wt;
    for (int i = 0; i < e; i++) {
        cin >> a >> b >> wt;
        edges.push_back(make_pair(wt, make_pair(a, b)));
    }

    vector<int> updatedDistance = distance;
    bool negativeCycle = false;
    for (int i = 1; i <= v; i++) {
        int relaxCount = 0;
        for (auto e: edges) {
            wt = e.first;
            a = e.second.first;
            b = e.second.second;

            if (distance[a] + wt < updatedDistance[b] && distance[a] != INT_MAX) {
                updatedDistance[b] = distance[a] + wt;
                relaxCount++;
            }
        }
        distance = updatedDistance;
        
        if (i == v && relaxCount > 0) negativeCycle = true;
    }

    if (!negativeCycle) {
        for (int i = 0; i < v; i++) cout << i << " " << distance[i] << endl;
    } 
    else cout << "-ve cycle present" << endl;

    return 0;
}
