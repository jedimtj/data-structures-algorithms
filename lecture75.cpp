#include <bits/stdc++.h>
using namespace std;

class Node {
    public:
        int data;
        Node* left;
        Node* right;

        Node(int data) {
            this->data = data;
            this->left = NULL;
            this->right = NULL;
        }
};

void buildTree(Node* parent) {
    int data;

    cout << "enter left child of " << parent->data << ": ";
    cin >> data;
    if (data != -1) parent->left = new Node(data);
    
    cout << "enter right child of " << parent->data << ": ";
    cin >> data;
    if (data != -1) parent->right = new Node(data);

    if (parent->left != NULL) buildTree(parent->left);
    if (parent->right != NULL) buildTree(parent->right);
}

// clean - auxillary space = O(k)
// do not build pq by pushing elements one by one - O(klogk) TC
// initialize pq by sending elements to constructor - O(k) TC

int kSmallest(vector<int>& nums, int k) {
    int n = nums.size();
    priority_queue<int> pq(nums.begin(), nums.begin()+k);
    for (int i = k; i < n; i++) {
        if (nums[i] < pq.top()) {
            pq.pop();
            pq.push(nums[i]);
        }
    }
    return pq.top();
}

// messy - auxillary space = O(1)
int kSmallest2(vector<int>& nums, int k) {
    int n = nums.size();
    make_heap(nums.begin(), nums.begin()+k); // creates max heap ordering in subarray nums[0 : k-1] 
    
    for (int i = k; i < n; i++) {
        if (nums[i] < nums[0]) { 
            pop_heap(nums.begin(), nums.begin()+k); // pops top el (nums[0]) to nums[k-1], keeping heap order in nums[0 : k-2]
            swap(nums[k-1], nums[i]);
            push_heap(nums.begin(), nums.begin()+k); // pushes new el at nums[k-1] to existing heap order (nums[0 : k-2])
        }
    }
    return nums[0];
}

bool isMaxHeap(Node* root) {
    if (root == NULL) return true;

    bool val = true;
    if (root->left) val = val && (root->data > root->left->data);
    if (root->right) val = val && (root->data > root->right->data);

    return val && isMaxHeap(root->left) && isMaxHeap(root->right);
}

void size(Node* root, int& count) {
    if (root == NULL) return;

    count++;
    size(root->left, count);
    size(root->right, count);
}

bool isCBT(Node* root, int ind, int& total) {
    if (root == NULL) return true;

    if (ind < total) return isCBT(root->left, 2*ind + 1, total) && isCBT(root->right, 2*ind + 2, total);
    else return false;
}

void inOrderTraversal(Node* root, vector<int>& sorted) {
    if (root == NULL) return;
    
    inOrderTraversal(root->left, sorted);
    sorted.push_back(root->data);
    inOrderTraversal(root->right, sorted);
}

// IDEA - root node < left subtree nodes < right subtree nodes (as per requirements)
// keep populating heap with increasing values in given order

void buildSpecialMinHeap(vector<int>& specialMinHeap, vector<int>& sorted, int& sIndex, int smhIndex) {
    if (smhIndex >= specialMinHeap.size()) return;

    specialMinHeap[smhIndex] = sorted[sIndex++]; // set node
    buildSpecialMinHeap(specialMinHeap, sorted, sIndex, smhIndex*2 + 1); // populate left subtree
    buildSpecialMinHeap(specialMinHeap, sorted, sIndex, smhIndex*2 + 2); // populate right subtree
}

int main() {
    
    // kth smallest element
    // create min-heap from entire array and kth pop is answer - O(n + klogn) TC + more space
    // create max-heap from first k elements, iterate over rest els
    // if el < top of heap, pop top of heap and push el into heap
    // finally we get max-heap of k smallest els of array - O(k + nlogk) TC + less space

    /*
    int n, k;
    cin >> n >> k;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    cout << kSmallest(nums, k) << endl;
    cout << kSmallest2(nums, k) << endl;
    */

    // is binary tree a max heap
    // check CBT by ensuring that index of each node (as per CBT formula) lies within total nodes

    /*
    int data;
    cout << "enter root: ";
    cin >> data;
    Node* root = new Node(data);
    buildTree(root);

    int count = 0;
    size(root, count);
    cout << (isMaxHeap(root) && isCBT(root, 0, count) ? "yes" : "no") << endl;
    */

    // merge 2 max heaps

    /*
    int n, m;
    cin >> n >> m;
    vector<int> heap1(n), heap2(m);
    for (int i = 0; i < n; i++) cin >> heap1[i];
    for (int i = 0; i < m; i++) cin >> heap2[i];

    vector<int> heap(n+m);
    int j = 0;
    while (j < n) {
        heap[j] = heap1[j]; 
        j++;
    }
    while (j < n+m) { 
        heap[j] = heap2[j-n];
        j++;
    }
    make_heap(heap.begin(), heap.begin()+n+m);
    
    for (int i = 0; i < n+m; i++) cout << heap[i] << " ";
    */

    // minimum cost of connecting n ropes
    // cost of connecting 2 ropes = sum of lengths
    // greedy - connect (n-1) times minimising cost at each step
    // can also get min heap functionality (STL) by multiplying values with -1 and using standard pq

    /*
    int n, data;
    cin >> n;
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 0; i < n; i++) {
        cin >> data;
        pq.push(data);
    } 

    int cost = 0, val = 0;
    while (pq.size() > 1) {
        val = pq.top(); pq.pop();
        val += pq.top(); pq.pop();
        cost += val;
        pq.push(val);
    }
    cout << cost << endl; 
    */

    // convert BST (with extra property) to min heap (with extra property)
    // given BST which is also a CBT
    // convert into min heap st all values in left subtree of a node smaller than values in right subtree
    // benefit - no worries about structure (remains same), only values need to be rearranged 
    
    /*
    int data;
    cout << "enter root: ";
    cin >> data;
    Node* root = new Node(data);
    buildTree(root);
    
    int count = 0;
    size(root, count);
    vector<int> sorted;
    inOrderTraversal(root, sorted);

    vector<int> specialMinHeap(count, -1);
    int sortedIndex = 0;
    buildSpecialMinHeap(specialMinHeap, sorted, sortedIndex, 0);
    for (int i = 0; i < count; i++) cout << specialMinHeap[i] << " ";
    */

    return 0;
}
