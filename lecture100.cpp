#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& adjList, vector<bool>& visited, stack<int>& s, int start) {
    visited[start] = true;
    for (int nbr: adjList[start]) {
        if (!visited[nbr]) dfs(adjList, visited, s, nbr);
    }
    s.push(start);
}

void getComponent(vector<vector<int>>& adjListReverse, vector<bool>& visited, vector<int>& component, int start) {
    visited[start] = true;
    component.push_back(start);
    for (int nbr: adjListReverse[start]) {
        if (!visited[nbr]) getComponent(adjListReverse, visited, component, nbr);
    }
}

int main() {
    
    // Kosaraju's algo - detecting strongly connected components (SCC) in graph (here, directed)
    // weakly connected component - for any 2 nodes, there exists a path from one of them to the other
    // strongly connected component - for any 2 nodes, there exists a path to, from each of them to the other
    // a single node can be considered an SCC
    // Problem - not able to detect in simple traversal as we overflow from a source SCC to a sink SCC (in the same call)
    // IDEA - perform dfs and push node on stack after no more nodes can be discovered through it
    // observe that for any two SCCs 1 and 2, if SCC 1 is source for SCC 2 (1 -> 2 in graph, directly/through another SCC)
    // then atleast 1 node of SCC 1 is above all nodes of SCC 2 on stack
    // now reverse all edges (note that on reversing edges (transpose graph), SCCs are not affected)
    // in this new graph, SCC 2 is source for SCC 1 (2 -> 1 in graph)
    // perform dfs in order of stack (we keep discovering SCCs in each call without overflowing as we start from a sink and then go to its source)
    // O(V+E) TC, O(V+E) SC

    int v, e;
    cin >> v >> e;
    vector<vector<int>> adjList(v, vector<int>());
    vector<vector<int>> adjListReverse(v, vector<int>());

    int a, b;
    for (int i = 0; i < e; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        adjListReverse[b].push_back(a);
    }

    stack<int> s;
    vector<bool> visited(v, false);
    for (int i = 0; i < v; i++) {
        if (!visited[i]) dfs(adjList, visited, s, i);
    }

    vector<vector<int>> scc;
    vector<int> component;
    visited = vector<bool>(v, false);
    int top;
    while (!s.empty()) {
        top = s.top(); 
        s.pop();
        if (!visited[top]) {
            getComponent(adjListReverse, visited, component, top);
            scc.push_back(component);
            component.clear();
        }
    }

    for (auto c: scc) {
        for (int i: c) cout << i << " ";
        cout << endl;
    }

    return 0;
}
