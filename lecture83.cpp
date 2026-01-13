#include <bits/stdc++.h>
using namespace std;

void print(vector<vector<int>>& chessboard) {
    for (int row = 0; row < chessboard.size(); row++) {
        for (int col = 0; col < chessboard.size(); col++) {
            cout << chessboard[row][col] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

// queen i won't overwrite attacks of previous queens as after resetAttacks(chessboard, i) it causes problems

void markAttacks(vector<vector<int>>& chessboard, int row, int col) {
    int n = chessboard.size();
    int queen = row;
    
    // horizontal 
    for (int j = 0; j < n; j++) {
        if (j != col && chessboard[row][j] == -1) chessboard[row][j] = queen*10;
    }

    // vertical
    for (int i = 0; i < n; i++) {
        if (i != row && chessboard[i][col] == -1) chessboard[i][col] = queen*10;
    }

    // top left
    int i = row, j = col;
    while (i > 0 && j > 0) {
        i--; j--;
        if (chessboard[i][j] == -1) chessboard[i][j] = queen*10;
    }

    // top right
    i = row, j = col;
    while (i > 0 && j < n-1) {
        i--; j++;
        if (chessboard[i][j] == -1) chessboard[i][j] = queen*10;
    }

    // bottom left
    i = row, j = col;
    while (i < n-1 && j > 0) {
        i++; j--;
        if (chessboard[i][j] == -1) chessboard[i][j] = queen*10;
    }

    // bottom right
    i = row, j = col;
    while (i < n-1 && j < n-1) {
        i++; j++;
        if (chessboard[i][j] == -1) chessboard[i][j] = queen*10;
    }
}

void resetAttacks(vector<vector<int>>& chessboard, int queen) {
    for (int row = 0; row < chessboard.size(); row++) {
        for (int col = 0; col < chessboard.size(); col++) {
            if (chessboard[row][col] == queen*10) {
                chessboard[row][col] = -1;
            }
        }
    }
}

void nQueens(vector<vector<int>>& chessboard, int queen) {
    if (queen == chessboard.size()) {
        print(chessboard);
        return;
    }

    int row = queen;
    for (int col = 0; col < chessboard.size(); col++) {
        if (chessboard[row][col] == -1) {
            chessboard[row][col] = 1; // place queen
            markAttacks(chessboard, row, col); // mark attacks
            nQueens(chessboard, queen+1);
            // undo changes after all arrangements (after placing queen at this position) explored
            resetAttacks(chessboard, queen); 
            chessboard[row][col] = -1; 
        }
    }
}

int main() {
    
    // n queens
    // place n queens on an (nXn) chessboard such that no 2 queens attack each other
    // print all valid configurations 
    // -1 = available, 1 = queen placed, x = attacked by queen x/10

    int n;
    cin >> n;
    vector<vector<int>> chessboard(n, vector<int>(n, -1));
    nQueens(chessboard, 0);

    return 0;
}
