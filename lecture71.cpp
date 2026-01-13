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

void levelOrderTraversal(Node* root) {
    queue<Node*> q;
    Node* front;
    q.push(root);
    q.push(NULL);

    while (!q.empty()) {
        front = q.front();
        q.pop();
        if (front == NULL) {
            // completed traversal of current level
            cout << endl;
            // hence, also completed input of next level nodes into queue
            if (!q.empty()) q.push(NULL);
        } else {
            cout << front->data << " ";
            if (front->left) q.push(front->left);
            if (front->right) q.push(front->right);
        }
    }
}

void inOrder(vector<int>& nums, Node* root) {
    if (root == NULL) return;

    inOrder(nums, root->left);
    nums.push_back(root->data);
    inOrder(nums, root->right);
}

void insertBST(Node* &root, int val) {
    if (root == NULL) {
        root = new Node(val);
        return;
    } 

    if (val < root->data) insertBST(root->left, val);
    else insertBST(root->right, val);
}

Node* min(Node* root, stack<Node*>& s) {
    while (root->left) {
        s.push(root);
        root = root->left;
    }
    return root;
}

Node* max(Node* root, stack<Node*>& s) {
    while (root->right) {
        s.push(root);
        root = root->right;
    }
    return root;
}

// return pair <head, tail>
pair<Node*, Node*> flattenBST(Node* root) {
    if (!root->left && !root->right) return make_pair(root, root);

    Node* head = root;
    Node* tail = root;

    if (root->left) {
        pair<Node*, Node*> left = flattenBST(root->left);
        root->left = NULL;
        head = left.first;  
        left.second->right = root;
    }
    if (root->right) {
        pair<Node*, Node*> right = flattenBST(root->right);
        root->right = right.first;
        tail = right.second;
    }

    return make_pair(head, tail);
}

Node* balancedBST(vector<int>& iot, int s, int e) {
    if (s > e) return NULL;
    if (s == e) return new Node(iot[s]);

    int mid = (s+e)/2;
    Node* root = new Node(iot[mid]);

    root->left = balancedBST(iot, s, mid-1);
    root->right = balancedBST(iot, mid+1, e);

    return root;
}

Node* construct(vector<int>& nextGreaterIndex, vector<int>& preorder, int s, int e) {
    if (s > e) return NULL;
    if (s == e) return new Node(preorder[s]);

    Node* root = new Node(preorder[s]);
    int ngi = nextGreaterIndex[s];

    if (ngi != -1) {
        root->left = construct(nextGreaterIndex, preorder, s+1, ngi-1);
        root->right = construct(nextGreaterIndex, preorder, ngi, e);
    } else {
        root->left = construct(nextGreaterIndex, preorder, s+1, e);
    }

    return root;
}

int main() {
    
    int n, data;
    cin >> n;
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        cin >> data;
        insertBST(root, data);
    }

    // 2 sum in BST
    // can store inorder traversal and use 2 pointer approach - O(n) TC, O(n) SC
    // O(n) TC, O(h) SC

    /*
    int target;
    cin >> target;

    stack<Node*> leftS;
    stack<Node*> rightS;

    Node* leftP = min(root, leftS);
    Node* rightP = max(root, rightS);

    while (leftP->data + rightP->data != target && leftP->data < rightP->data) {
        if (leftP->data + rightP->data > target) {
            if (rightP->left) {
                rightP = max(rightP->left, rightS);
            } else {
                rightP = rightS.top();
                rightS.pop();
            }
        } else {
            if (leftP->right) {
                leftP = min(leftP->right, leftS);
            } else {
                leftP = leftS.top();
                leftS.pop();
            }
        }
    }

    if (leftP->data < rightP->data) cout << leftP->data << " " << rightP->data << endl;
    */

    // flatten BST into sorted list
    // convert into a right skewed BST (left child of all nodes NULL)
    // can store inorder traversal and update links - O(n) TC, O(n) SC
    // O(n) TC, O(h) SC

    /*
    root = flattenBST(root).first;
    levelOrderTraversal(root);
    */

    // normal BST to balanced BST
    // balanced BST = difference in height of left, right subtrees <= 1 for each node
    // can apply AVL - RR, LL, RL, LR rotations concept

    /*
    vector<int> iot;
    inOrder(iot, root);

    Node* balanced = balancedBST(iot, 0, iot.size()-1);
    levelOrderTraversal(balanced); 
    */

    // BST from preorder traversal
    // can sort preorder to get inorder, and construct tree using 2 traversals
    // computing next greater index values in the start optimizes TC from O(nlogn) to O(n)

    /*
    int m;
    cin >> m;
    vector<int> preorder(m);
    for (int i = 0; i < m; i++) cin >> preorder[i];

    vector<int> nextGreaterIndex(m, -1);
    stack<pair<int, int>> s;

    for (int i = m-1; i >= 0; i--) {
        while (!s.empty() && s.top().first <= preorder[i]) s.pop();
        if (!s.empty()) nextGreaterIndex[i] = s.top().second;
        s.push(make_pair(preorder[i], i));
    }

    Node* bst = construct(nextGreaterIndex, preorder, 0, preorder.size()-1);
    levelOrderTraversal(bst);
    */

    return 0;
}
