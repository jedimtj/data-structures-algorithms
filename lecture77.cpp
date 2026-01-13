#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // smallest range from k sorted lists
    // given k sorted lists, find length of smallest range st it includes atleast 1 element of each list
    // initially a ptr at start of each list and track min, max of ptrs
    // track min value of range = (max - min) and increment ptr corresponding to min (trying for smaller range)

    /*
    int n, k, data;
    cin >> n >> k;

    vector<vector<int>> arrays(k, vector<int>());
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < n; j++) {
            cin >> data;
            arrays[i].push_back(data);
        } 
    }

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
    int maxi = INT_MIN;
    for (int i = 0; i < k; i++) {
        if (maxi < arrays[i][0]) maxi = arrays[i][0];
        minHeap.push(make_pair(arrays[i][0], i));
    }
    vector<int> indexTrack(k, 1);

    int range = INT_MAX;
    while (true) {
        pair<int, int> mini = minHeap.top();
        if (maxi - mini.first + 1 < range) range = maxi - mini.first + 1;
        
        int index = mini.second;
        if (indexTrack[index] == n) break;
        else {
            minHeap.pop();
            int val = arrays[index][indexTrack[index]];
            minHeap.push(make_pair(val, index));
            indexTrack[index]++;
            if (maxi < val) maxi = val;
        }
    }

    cout << range << endl;
    */

    // median in a stream
    // integers are read from a data stream (not sorted)
    // at each point, report median of elements read so far
    // if even numbers, median is average of 2 middle numbers
    // we can keep building sorted array from left at each step (swapping to correct pos) - O(n^2) TC, O(1) SC
    // at every step, we simulate array as a maxHeap of first half els + minHeap of second half els (as per sorted order)
    // O(nlogn) TC, O(n) SC

    /*
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    vector<int> median(n, -1);

    maxHeap.push(min(nums[0], nums[1]));
    minHeap.push(max(nums[0], nums[1]));
    median[0] = nums[0];
    median[1] = (nums[0] + nums[1])/2;

    for (int i = 2; i < n; i++) {
        if (nums[i] <= maxHeap.top()) {
            if (maxHeap.size() <= minHeap.size()) maxHeap.push(nums[i]);
            else {
                int temp = maxHeap.top();
                maxHeap.pop();
                maxHeap.push(nums[i]);
                minHeap.push(temp);
            }
        } else {
            if (minHeap.size() <= maxHeap.size()) minHeap.push(nums[i]);
            else {
                int temp = minHeap.top();
                minHeap.pop();
                minHeap.push(nums[i]);
                maxHeap.push(temp);
            }
        }

        if ((minHeap.size() + maxHeap.size()) % 2 == 0) median[i] = (maxHeap.top() + minHeap.top())/2;
        else {
            if (maxHeap.size() > minHeap.size()) median[i] = maxHeap.top();
            else median[i] = minHeap.top();
        }
    }

    for (int i: median) cout << i << " ";
    */

    return 0;
}
