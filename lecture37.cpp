#include <iostream>
#include <set>
#include <string>
using namespace std;

void printSubset(set<int> subset) {
    for (int i : subset) {
        cout << i << " ";
    }
    if (subset.size() == 0) cout << "empty set";
    cout << endl;
}

// build a subset each iteration by 2 choices and finally print
void powerSet(int* arr, int size, set<int> cur) {
    if (size == 0) {
        printSubset(cur);
        return;
    }
    powerSet(arr+1, size-1, cur);
    cur.insert(arr[0]);
    powerSet(arr+1, size-1, cur);
}

// build a subsequence each iteration by 2 choices and finally print
void subsequences(string inp, int s, string cur) {
    if (s == inp.length()) {
        cout << cur << endl;
        return;
    }
    subsequences(inp, s+1, cur);
    subsequences(inp, s+1, cur + inp[s]);
}

int main() {
    
    // int n;
    // int nums[30];
    // cin >> n;
    // for (int i = 0; i < n; i++) {
    //     cin >> nums[i];
    // }
    // set<int> temp;
    // powerSet(nums, n, temp);

    // string inp;
    // getline(cin, inp);
    // string temp;
    // subsequences(inp, 0, temp);

    return 0;
}
