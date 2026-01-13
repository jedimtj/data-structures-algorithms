#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int checkValue(int n, int* pages, int m, int value) {
    int students = 1;
    int buffer = 0;
    for (int i = 0; i < n; i++) {
        if (pages[i] > value) {
            return 1;
        }
        if ((buffer + pages[i]) <= value) {
            buffer += pages[i];
        } else {
            students++;
            buffer = pages[i];
        }
    }
    if (students > m) {
        return 1;
    } else if (students == m) {
        return 0;
    } else {
        return -1;
    }
}

bool checkValue2(vector<int> &positions, int k, int value) {
    int cows = 1;
    int lastPos = positions[0];
    
    for (int i = 0; i < positions.size(); i++) {
        if (positions[i] - lastPos >= value) {
            cows++;
            if (cows == k) {
                return true;
            }
            lastPos = positions[i];
        }
    }
    return false;
}

int main() {
    
    // Book allocation problem
    // arr[i] represents number of pages in ith book (not sorted)
    // allocate n books to m students where each student gets a book, each book allocated and
    // books allocated in a contiguous manner such that max pages assigned to a student is minimum (find this value)
    
    // concept - minimise a sorted answer search space (like in square root problem)
    // take seach space as [0, sum of entire arr]
    // if more students needed than present to keep max page number under given value, solution > given value
    // if less students needed ... / given value is a possible solution, solution <= given value 

    // complexity nlog(search space)

    /*
    int n, m, s, e, mid;
    cout << "Enter number of students: ";
    cin >> m;
    cout << "Enter number of books: ";
    cin >> n;
    int pages[50];
    s = 0, e = 0;
    for (int i = 0; i < n; i++) {
        cout << "Enter number of pages in book " << i+1 << ": ";
        cin >> pages[i];
        e += pages[i];
    }

    int out = 0, sol = 0;
    while (s <= e) {
        mid = (s+e)/2;
        out = checkValue(n, pages, m, mid);
        if (out == 1) {
            s = mid+1;
        } else if (out == 0 || out == -1) {
            sol = mid;
            e = mid-1;
        }
    }

    cout << sol << endl;
    */
    
    // Aggressive cows problem
    // given arr[n] denoting positions of stalls and k cows
    // assign cows to stalls st minimum distance between any 2 cows is maximum (find this value)

    /*
    int n, k, s, e, mid;
    cout << "Number of stalls: ";
    cin >> n;
    cout << "Number of cows: ";
    cin >> k;
    vector<int> positions;
    s = 0; e = INT32_MIN;
    for (int i = 0; i < n; i++) {
        int val;
        cout << "Position of stall " << i+1 << ": ";
        cin >> val;
        if (val > e) {
            e = val;
        }
        positions.push_back(val);
    }
    sort(positions.begin(), positions.end());

    int sol = 0;
    while (s <= e) {
        mid = (s+e)/2;
        if (checkValue2(positions, k, mid)) {
            sol = mid;
            s = mid+1;
        } else {
            e = mid-1;
        }
    }

    cout << sol << endl;
    */

    return 0;
}

