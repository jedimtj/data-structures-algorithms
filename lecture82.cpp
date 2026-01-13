#include <bits/stdc++.h>
using namespace std;

void ratInMaze(vector<vector<int>>& maze, int& n, int x, int y, string path) {
    if (x == n-1 && y == n-1) {
        cout << path << endl;
        return;
    }

    maze[y][x] = -1; // mark as visited

    // left
    if (x > 0 && maze[y][x-1] == 1) ratInMaze(maze, n, x-1, y, path + 'L');

    // right
    if (x < n-1 && maze[y][x+1] == 1) ratInMaze(maze, n, x+1, y, path + 'R');

    // up
    if (y > 0 && maze[y-1][x] == 1) ratInMaze(maze, n, x, y-1, path + 'U');

    // down
    if (y < n-1 && maze[y+1][x] == 1) ratInMaze(maze, n, x, y+1, path + 'D');

    maze[y][x] = 1; // undo change after all paths starting from this position explored
}

int main() {
    
    // backtracking searches every possible combination in order to solve a problem (recursively)
    // it builds a solution incrementally, removing those solutions that fail to satisfy constraints of a problem

    // rat in a maze
    // find paths from (0, 0) to (n-1, n-1) in an (nXn) maze
    // 1 = open path, 0 = blocked path   

    int n;
    cin >> n;
    vector<vector<int>> maze(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cin >> maze[i][j];
    }

    if (maze[0][0] == 1 && maze[n-1][n-1] == 1) {
        ratInMaze(maze, n, 0, 0, "");
    }

    return 0;
}

