#include <bits/stdc++.h>
using namespace std;

int parentOf(vector<int>& parent, int node) {
    if (parent[node] == node) return node;
    
    // path compression - updates parent values of all nodes to new root of overall set
    // changes happen after union, essentially here also, we are reducing depth 

    parent[node] = parentOf(parent, parent[node]);
    return parent[node];
}

void unionSet(vector<int>& parent, vector<int>& rank, int u, int v) {
    int pu = parentOf(parent, u);
    int pv = parentOf(parent, v);
    if (pu == pv) return; // already in same disjoint set

    if (rank[pu] > rank[pv]) parent[pv] = pu; 
    else if (rank[pv] > rank[pu]) parent[pu] = pv;
    else {
        parent[pv] = pu;
        rank[pu]++;
    }
}

int main() {
    
    // Kruskal's algo for MST
    // using disjoint sets - based on union by rank and path compression
    // union by rank - imagine each disjoint set as a tree
    // we merge lower rank set into higher rank set to reduce height of overall tree
    // we use rank[v] as a proxy for height of tree rooted at v (messed up due to path compression)
    // works well and hence the way of incrementing rank during union is explained  
    // O(ElogE) TC, O(V) SC

    int v, e;
    cin >> v >> e;

    vector<pair<int, pair<int, int>>> edges;
    int a, b, wt;
    for (int i = 0; i < e; i++) {
        cin >> a >> b >> wt;
        edges.push_back(make_pair(wt, make_pair(a, b)));
    }
    sort(edges.begin(), edges.end());

    vector<int> parent(v);
    vector<int> rank(v, 0);
    for (int i = 0; i < v; i++) parent[i] = i;

    vector<pair<int, pair<int, int>>> mst;
    for (auto i: edges) {
        if (parentOf(parent, i.second.first) != parentOf(parent, i.second.second)) {
            unionSet(parent, rank, i.second.first, i.second.second);
            mst.push_back(i);
        }
    }

    for (auto i: mst) {
        cout << i.second.first << " " << i.second.second << " - " << i.first << endl;
    }

    return 0;
}
