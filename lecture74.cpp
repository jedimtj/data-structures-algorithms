#include <bits/stdc++.h>
using namespace std;

void print(vector<int>& nums) {
    for (int i = 0; i < nums.size(); i++) cout << nums[i] << " ";
    cout << endl;
}

int parentOf(int ind) {
    if (ind == 0) return -1;
    if (ind % 2 != 0) return (ind / 2);
    if (ind % 2 == 0) return (ind / 2) - 1;
}

int largerChildIndex(vector<int>& maxHeap, int ind) {
    int res = -1, val = maxHeap[ind], size = maxHeap.size();
    if (2*ind + 1 < size && maxHeap[2*ind + 1] > val) {
        val = maxHeap[2*ind + 1];
        res = 2*ind + 1;
    } 
    if (2*ind + 2 < size && maxHeap[2*ind + 2] > val) {
        val = maxHeap[2*ind + 2];
        res = 2*ind + 2;
    }
    return res;
}

// insert el at last index and keep swapping with parent until heap property satisfied
// TC = O(logn)

void insert(vector<int>& maxHeap, int el) {
    int ind = maxHeap.size(), parent = parentOf(ind);
    maxHeap.push_back(el);
    while (parent != -1 && maxHeap[parent] < maxHeap[ind]) {
        swap(maxHeap[ind], maxHeap[parent]);
        ind = parent;
        parent = parentOf(ind);
    }
}

// swap node to be deleted with last node and delete it
// keep swapping the new node until heap property satisfied
// TC = O(logn)

int deletion(vector<int>& maxHeap, int ind) {
    if (ind >= maxHeap.size()) return -1;

    int val = maxHeap[ind];
    swap(maxHeap[ind], maxHeap.back());
    maxHeap.pop_back();
    int parent = parentOf(ind), lci = largerChildIndex(maxHeap, ind);
    if (parent != -1 && maxHeap[parent] < maxHeap[ind]) {
        while (parent != -1 && maxHeap[parent] < maxHeap[ind]) {
            swap(maxHeap[ind], maxHeap[parent]);
            ind = parent;
            parent = parentOf(ind);
        }
    } else if (lci != -1) {
        while (lci != -1) {
            swap(maxHeap[ind], maxHeap[lci]);
            ind = lci;
            lci = largerChildIndex(maxHeap, ind);
        }
    } 
    return val;
}

int deleteRoot(vector<int>& maxHeap) {
    return deletion(maxHeap, 0);
} 

// if we perform insert(maxHeap, el) for each element, TC = O(nlogn)
// visualize as a cbt, process nodes from end - heapify entire structure 
// processing a node - placing it correctly such that tree rooted at this node is a heap
// leaf nodes (at index [n/2, n-1]) satisfy heap property, do not need processing
// TC = O(n) [can be derived mathematically]

void maxHeapify(vector<int>& nums) {
    int n = nums.size(), ind, lci;
    for (int i = n/2 - 1; i >= 0; i--) {
        ind = i;
        lci = largerChildIndex(nums, ind);
        while (lci != -1) {
            swap(nums[ind], nums[lci]);
            ind = lci;
            lci = largerChildIndex(nums, ind);
        }
    }
}

// TC = O(nlogn)
void heapSort(vector<int>& maxHeap) {
    vector<int> sorted;
    int el = deleteRoot(maxHeap);
    while (el != -1) {
        sorted.push_back(el);
        el = deleteRoot(maxHeap);
    }
    reverse(sorted.begin(), sorted.end());
    maxHeap = sorted;
}

int main() {
    
    // heap (priority queue) is a complete binary tree with a heap order property
    // cbt - every level is completely filled except possibly last level where nodes lean towards the left
    // max / min heap property - each node is larger / smaller than its children 
    // implementation using array - root at ith index means children at 2*i + 1, 2*i + 2 index

    int n;
    cin >> n;
    vector<int> maxHeap(n);
    for (int i = 0; i < n; i++) cin >> maxHeap[i];
    
    maxHeapify(maxHeap);
    print(maxHeap);

    int m, data;
    cin >> m;
    for (int i = 0; i < m; i++) {
        cin >> data;
        insert(maxHeap, data);
    }
    print(maxHeap);

    heapSort(maxHeap);
    print(maxHeap);

    return 0;
}
