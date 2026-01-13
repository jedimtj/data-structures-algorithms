#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// instead of maintaining a visited matrix (copying matrix on each call)
// we can modify the matrix itself during a branch of recursive calls 
// and reverse the changes at each level before the next branch of calls  

void pathsForJerry(int* maze, int row, int col, int& n, string path) {
    if (row == n-1 && col == n-1) {
        cout << path << "\n";
        return;
    }

    int pos = row*n + col;

    // down
    if (row < n-1 && maze[pos + n] == 1) {
        maze[pos + n] = -1;
        pathsForJerry(maze, row+1, col, n, path + 'D');
        maze[pos + n] = 1;
    }

    // right
    if (col < n-1 && maze[pos + 1] == 1) {
        maze[pos + 1] = -1;
        pathsForJerry(maze, row, col+1, n, path + 'R');
        maze[pos + 1] = 1;
    }

    // up
    if (row > 0 && maze[pos - n] == 1) {
        maze[pos - n] = -1;
        pathsForJerry(maze, row-1, col, n, path + 'U');
        maze[pos - n] = 1;
    }

    // left
    if (col > 0 && maze[pos - 1] == 1) {
        maze[pos - 1] = -1;
        pathsForJerry(maze, row, col-1, n, path + 'L');
        maze[pos - 1] = 1;
    }
}

int main() {
    
    // rat in a maze
    // given a maze - (nXn) matrix with 1s and 0s
    // 1 = open path, 0 = blocked path
    // need to reach (n-1, n-1) from (0, 0) 
    // print all the paths possible denoting each move by U/R/D/L
    // need to avoid infinite loop by tracking visited cells in a path 

    int n;
    cin >> n;
    int maze[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> maze[i][j];
        }
    }

    if (maze[0][0] == 1 && maze[n-1][n-1] == 1) {
        maze[0][0] = -1;
        pathsForJerry(&maze[0][0], 0, 0, n, "");
        maze[0][0] = 1;
    }

    return 0;
}
