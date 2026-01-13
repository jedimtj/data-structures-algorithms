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

void insertBST(Node* &root, int val) {
    if (root == NULL) {
        root = new Node(val);
        return;
    } 

    if (val < root->data) insertBST(root->left, val);
    else insertBST(root->right, val);
}

bool validateBST(Node* root, int rangeMin, int rangeMax) {
    if (root == NULL) return true;

    if (root->data >= rangeMin && root->data <= rangeMax) {
        if (validateBST(root->left, rangeMin, root->data) && validateBST(root->right, root->data, rangeMax)) {
            return true;
        }
    }

    return false;
}

int kSmallest(int& k, int& count, Node* root) {
    if (root == NULL) return -1;

    int left = kSmallest(k, count, root->left);
    if (++count == k) return root->data;
    int right = kSmallest(k, count, root->right);

    return max(left, right);
}

int min(Node* root) {
    if (root == NULL) return -1;

    Node* tracker = root;
    while (tracker->left) tracker = tracker->left;
    return tracker->data;
}

int max(Node* root) {
    if (root == NULL) return -1;

    Node* tracker = root;
    while (tracker->right) tracker = tracker->right;
    return tracker->data;
}

int inOrderPredecessor(Node* root, int key) {
    Node* tracker = root;
    Node* parent = NULL;
    
    while (tracker && tracker->data != key) {
        parent = tracker;
        if (tracker->data < key) tracker = tracker->right;
        else tracker = tracker->left;
    }
    if (!tracker) return -1;

    if (tracker->left) return max(tracker->left);
    else if (parent && parent->data < tracker->data) return parent->data;
    else return -1;
}

int inOrderSuccessor(Node* root, int key) {
    Node* tracker = root;
    Node* parent = NULL;
    
    while (tracker && tracker->data != key) {
        parent = tracker;
        if (tracker->data < key) tracker = tracker->right;
        else tracker = tracker->left;
    }
    if (!tracker) return -1;

    if (tracker->right) return min(tracker->right);
    else if (parent && parent->data > tracker->data) return parent->data;
    else return -1;
}

int lca(Node* root, int& n1, int& n2) {
    if (root == NULL) return -1;

    if (root->data < n1) return lca(root->right, n1, n2);
    if (root->data == n1) return n1;
    if (root->data < n2) return root->data;
    if (root->data == n2) return n2;
    if (root->data > n2) return lca(root->left, n1, n2);
}

int main() {
    
    // validate BST
    // can also check if inorder traversal is sorted

    /*
    int data;
    cout << "enter root: ";
    cin >> data;
    Node* root = new Node(data);
    buildTree(root);

    cout << (validateBST(root, INT_MIN, INT_MAX) ? "BST" : "not BST") << endl;
    */

    // find kth smallest element in BST
    // kth largest = (n-k+1)th smallest
    // can also do by storing entire inorder traversal

    /*
    int n, k, data;
    cin >> n >> k;
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        cin >> data;
        insertBST(root, data);
    }
    
    int count = 0;
    cout << kSmallest(k, count, root) << endl;
    */

    // find inorder predecessor and successor
    // can also do by storing entire inorder traversal

    /*
    int n, key, data;
    cin >> n >> key;
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        cin >> data;
        insertBST(root, data);
    }

    cout << inOrderPredecessor(root, key) << " " << inOrderSuccessor(root, key) << endl;
    */

    // lowest common ancestor in a BST
    // IDEA - observe that lca of n1, n2 will have both of them in its different subtrees

    /*
    int n, num1, num2, data;
    cin >> n >> num1 >> num2;
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        cin >> data;
        insertBST(root, data);
    }

    int smaller = min(num1, num2), larger = max(num1, num2);
    cout << lca(root, smaller, larger) << endl;
    */

    return 0;
}
