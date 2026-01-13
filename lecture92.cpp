#include <bits/stdc++.h>
using namespace std;

void kahnAlgo(vector<vector<int>>& adjList, vector<int>& indegree, vector<int>& ordering) {
    queue<int> in0;
    for (int i = 0; i < adjList.size(); i++) {
        if (indegree[i] == 0) in0.push(i);
    }

    int front = -1;
    while (!in0.empty()) {
        front = in0.front();
        in0.pop();
        ordering.push_back(front);

        for (int nbr: adjList[front]) {
            indegree[nbr]--;
            if (indegree[nbr] == 0) in0.push(nbr);
        }
    }
}

int main() {
    
    // detect cycle in directed graph (using bfs)
    // apply kahn's algo (topological sort) assuming directed acyclic graph
    // algo implemented such that it terminates even if a cycle is present (observe indegree)
    // also observe that nodes of cycle are lost in the ordering
    // this happens because they are not added into queue
    // this happens because their indegree is not 0 when it normally would (without a loop) 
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

    vector<int> ordering;
    kahnAlgo(adjList, indegree, ordering);

    cout << ((ordering.size() == v) ? "cycle not present" : "cycle present") << endl;
    for (int i: ordering) cout << i << " ";

    return 0;
}
