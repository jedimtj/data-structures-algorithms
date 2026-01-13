#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // kth largest sum of a subarray
    // subarray is a contiguous part of array
    // we can store all subarray sums, sort them and find - O((n^2)logn) TC, O(n^2) SC
    // need to consider all subarrays anyways
    // we can use min heap to find kth largest value from subarray sums - O((n^2)logk) TC, O(k) SC

    /*
    int n, k;
    cin >> n >> k;
    priority_queue<int, vector<int>, greater<int>> minHeap;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += nums[j];
            if (minHeap.size() < k) minHeap.push(sum);
            else if (sum > minHeap.top()) {
                minHeap.pop();
                minHeap.push(sum);
            }
        }
    }

    cout << minHeap.top() << endl;
    */

    // merge k sorted arrays (assume O(n) size each)
    // we can join them and sort entire array - (nk)log(nk) TC, O(1) SC
    // we can merge them in pairs until single sorted array left - O(n*(k^2)) TC, O(nk) SC
    // another way to implement the same idea - build final array in a single go
    // compare and select min out of each array at every step (minHeap optimizes this step from O(k) to O(logk))
    // O(nklog(k)) TC, O(k) SC
    // merge k sorted linked lists can be solved using same approach

    /*
    int k, n, data;
    cin >> k;
    vector<vector<int>> arrays(k, vector<int>());
    
    for (int i = 0; i < k; i++) {
        cin >> n;
        for (int j = 0; j < n; j++) {
            cin >> data;
            arrays[i].push_back(data);
        }
    }

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
    for (int i = 0; i < k; i++) minHeap.push(make_pair(arrays[i][0], i));

    vector<int> indexTrack(k, 1);
    vector<int> sol;
    
    while (!minHeap.empty()) {
        pair<int, int> mhTop = minHeap.top();
        int val = mhTop.first, ind = mhTop.second;
        minHeap.pop();
        sol.push_back(val);
        if (indexTrack[ind] < arrays[ind].size()) {
            minHeap.push(make_pair(arrays[ind][indexTrack[ind]], ind));
            indexTrack[ind]++;
        }
    }

    for (int i: sol) cout << i << " ";
    */

    return 0;
}
