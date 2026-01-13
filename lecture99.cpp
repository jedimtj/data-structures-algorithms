#include <bits/stdc++.h>
using namespace std;

void detectAP(vector<vector<int>>& adjList, vector<int>& articulationPoints, vector<int>& discoveryTime, vector<int>& lowestReachable, vector<bool>& locked, int& time, int node, int parent) {
    discoveryTime[node] = time;
    lowestReachable[node] = time;
    locked[node] = true;

    int child = 0;
    bool noAncestor = false;
    for (int nbr: adjList[node]) {
        if (discoveryTime[nbr] == -1) {
            child++;
            detectAP(adjList, articulationPoints, discoveryTime, lowestReachable, locked, ++time, nbr, node);
            if (lowestReachable[nbr] < discoveryTime[node] && !locked[nbr]) {
                lowestReachable[node] = min(lowestReachable[node], lowestReachable[nbr]);
            }
            else noAncestor = true;
        } 
        else if (nbr != parent) {
            if (!locked[nbr]) lowestReachable[node] = min(lowestReachable[node], lowestReachable[nbr]);
            else lowestReachable[node] = min(lowestReachable[node], discoveryTime[nbr]);
        } 
    }

    if ((parent != -1 && noAncestor) || (parent == -1 && child > 1)) articulationPoints.push_back(node);
    locked[node] = false;
}

int main() {
    
    // Tarjan's algo - detecting articulation points in graph (here, undirected)
    // articulation point (cut vertex) is a vertex removing which disconnects the graph (increases number of components)
    // brute force - check each vertex by removing it, performing dfs, observing if all nodes visited
    // IDEA - let vertex x has parent, for each nbr check if low[nbr] < discovery[x] (back edge to ancestor)
    // if x is root of dfs tree (no parent), check if it has > 1 non-connected neighbours (subgraphs)
    // lock is very important to detect articulation point x which is starting point of a cycle
    // otherwise, in further calls, last vertex of cycle gets low[x] value as x not its parent (achievable by going through x, invalid) and gives it to every vertex in cycle   
    // hence, we lock a vertex before calls on neighbors (so that they don't use it for low value) and unlock at end 
    // while a vertex is locked, it only allows considering its discovery value for updating low (which is okay)  
    // O(V+E) TC, O(V+E) SC

    int v, e;
    cin >> v >> e;
    vector<vector<int>> adjList(v, vector<int>());
    int a, b;
    for (int i = 0; i < e; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }

    vector<int> discoveryTime(v, -1);
    vector<int> lowestReachable(v, INT_MAX);
    vector<bool> locked(v, false);
    int time = 0;

    vector<int> articulationPoints;
    for (int i = 0; i < v; i++) {
        if (discoveryTime[i] == -1) detectAP(adjList, articulationPoints, discoveryTime, lowestReachable, locked, time, i, -1);
    }

    for (int i: articulationPoints) cout << i << endl;

    return 0;
}
