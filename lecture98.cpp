#include <bits/stdc++.h>
using namespace std;

void bridgeDetection(vector<vector<int>>& adjList, vector<pair<int, int>>& bridges, vector<int>& discoveryTime, vector<int>& lowestReachable, int& time, int node, int parent) {
    discoveryTime[node] = time;
    lowestReachable[node] = time;
    for (int nbr: adjList[node]) {
        if (discoveryTime[nbr] == -1) { // not yet visited, this edge to be checked for bridge in this call
            bridgeDetection(adjList, bridges, discoveryTime, lowestReachable, ++time, nbr, node);
            if (lowestReachable[nbr] <= discoveryTime[node]) { // back edge present
                lowestReachable[node] = min(lowestReachable[node], lowestReachable[nbr]);
            } else { 
                bridges.push_back(make_pair(node, nbr));
            }
        } else { // nbr has been processed earlier
            if (nbr != parent) {
                lowestReachable[node] = min(lowestReachable[node], lowestReachable[nbr]);
            }
        }        
    }
}

int main() {
    
    // Tarjan's algo - detecting bridges in graph (here, undirected)
    // bridge (cut edge) is an edge removing which disconnects the graph (increases number of components)
    // in a network graph, they represent critical connections (vulnerabilities)
    // brute force - check each edge by removing it, performing dfs, observing if all nodes visited
    // IDEA - check for back edge from subgraph to its parent/ancestors (across edge being checked)
    // if no such back edge present "except the edge being checked", the edge is a bridge
    // except the edge being checked - parent can't be used to update lowestReachable value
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

    vector<pair<int, int>> bridges;
    vector<int> discoveryTime(v, -1);
    vector<int> lowestReachable(v, INT_MAX); 
    int time = 0;

    // to traverse all components
    for (int i = 0; i < v; i++) {
        if (discoveryTime[i] == -1) {
            bridgeDetection(adjList, bridges, discoveryTime, lowestReachable, time, i, -1);
        }
    }

    for (auto i: bridges) cout << i.first << " " << i.second << endl;

    return 0;
}
