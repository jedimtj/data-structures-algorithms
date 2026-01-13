#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void printMatrix(int* arr, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << *(arr + i*cols + j) << " ";
        }
        cout << "\n";
    }
}

void rotate90(int* start, int n, int& original) {
    if (n <= 1) return;

    for (int i = 0; i < n; i++) {
        swap(start[i*original], start[n-1-i]);
    }
    for (int i = 1; i <= (n-2)/2; i++) {
        swap(start[i*original], start[(n-1-i)*original]);
    }

    rotate90(start+original+1, n-1, original);
    
    for (int i = 0; i < n-1; i++) {
        for (int j = 1; j < n; j++) {
            swap(start[j*original + i], start[j*original + i + 1]);
        }
    }
}

int main() {
    
    /*
    int arr[3][4]; 
    
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
    */

    /*
    int arr1[3][3] = {{1, 1, 1}, {2, 2, 2}, {3, 3, 3}};
    printMatrix(&arr1[0][0], 3, 3);

    int arr2[3][3] = {1, 1, 1, 2, 2, 2, 3, 3, 3};
    printMatrix(&arr2[0][0], 3, 3);
    */

    // wave print

    /*
    int rows, cols;
    cin >> rows >> cols;
    int arr[rows][cols];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    bool down = true;
    for (int j = 0; j < cols; j++) {
        if (down) {
            for (int i = 0; i < rows; i++) {
                cout << arr[i][j] << " ";
            }
            down = false;
        } else {
            for (int i = rows-1; i >= 0; i--) {
                cout << arr[i][j] << " ";
            }
            down = true;
        }
    }
    */

    // spiral print

    /*
    int rows, cols;
    cin >> rows >> cols;
    int arr[rows][cols];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    int left = 0, right = cols-1, top = 0, bottom = rows-1;
    int r, c;
    bool printing = true;

    while (printing && left <= right && top <= bottom) {
        printing = false;
        r = top, c = left;
        
        if (top == bottom) {
            while (c <= right) cout << arr[r][c++] << " ";
            break;  
        } 

        if (left == right) {
            while (r <= bottom) cout << arr[r++][c] << " ";
            break;
        }

        while (c < right) {
            cout << arr[r][c++] << " ";
            printing = true;
        }

        while (r < bottom) {
            cout << arr[r++][c] << " ";
            printing = true;
        }

        while (c > left) {
            cout << arr[r][c--] << " ";
            printing = true;
        }

        while (r > top) {
            cout << arr[r--][c] << " ";
            printing = true;
        }

        left++, right--, top++, bottom--;
    }
    */

    // rotate image
    // rotate given (nXn) matrix 'in place' by 90 degrees
    // more efficient approach is to transpose the matrix and then flip it along the vertical axis

    /*
    int rows, cols;
    cin >> rows >> cols;
    int arr[rows][cols];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    printMatrix(&arr[0][0], rows, cols);

    if (rows == cols) {
        rotate90(&arr[0][0], rows, rows);
        cout << "After rotation: \n";
        printMatrix(&arr[0][0], rows, cols);
    }
    */

    // binary search in (mXn) matrix with given properties:
    // each row sorted ascending from left to right
    // last element of each row smaller than first element of next row
    // visualize matrix as a continuous array and apply binary search

    // binary search (minimise search space) in (mXn) matrix with given properties:
    // each row sorted ascending from left to right
    // each column sorted ascending from top to bottom    
    // start from top right corner element
    // if el < target -> row++, else if el > target -> col-- (repeat until hit / out of matrix) 
    
    return 0;
}
