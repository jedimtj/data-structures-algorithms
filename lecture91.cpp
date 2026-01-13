#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // kahn's algorithm - topological sort (using bfs)
    // find indegree of all nodes and add nodes with indegree = 0 into a queue
    // select front of queue, add it to ordering and decrease indegree of neighbours by 1 
    // if indegree of a neighbour = 0, add it to queue
    // IDEA - build ordering by selecting a source node, deleting it, continuing with the rest of graph
    // O(V+E) TC, O(V+E) SC

    int v, e;
    cin >> v >> e;
    vector<vector<int>> adjList(v, vector<int>());
    vector<int> indegree(v, 0);

    int a, b;
    for (int i = 0; i < e; i++) {
        cin >> a >> b;
        adjList[a].push_back(b);
        indegree[b]++;
    }

    queue<int> in0;
    for (int i = 0; i < v; i++) {
        if (indegree[i] == 0) in0.push(i);
    }

    int front = -1;
    vector<int> ordering;
    while (!in0.empty()) {
        front = in0.front();
        in0.pop();
        ordering.push_back(front);

        for (int nbr: adjList[front]) {
            indegree[nbr]--;
            if (indegree[nbr] == 0) in0.push(nbr);
        }
    }

    for (int i: ordering) cout << i << " ";

    return 0;
}
