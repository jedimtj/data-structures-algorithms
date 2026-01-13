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

void inOrderTraversal(Node* root) {
    if (root == NULL) return;

    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}

void insertBST(Node* &root, int val) {
    if (root == NULL) {
        root = new Node(val);
        return;
    } 

    if (val < root->data) insertBST(root->left, val);
    else insertBST(root->right, val);
}

bool searchBST(Node* root, int& target) {
    if (root == NULL) return false;

    if (root->data == target) return true;
    if (target < root->data) return searchBST(root->left, target);
    if (target > root->data) return searchBST(root->right, target);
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

// if target node is leaf - simply delete
// if it has 1 child - link child to target's parent and delete
// if it has 2 children - replace with inorder predecessor/successor and delete

void deleteBST(Node* &root, int target) {
    if (searchBST(root, target)) {
        Node* tracker = root;
        Node* parent = NULL;
        while (tracker->data != target) {
            parent = tracker;
            if (target < tracker->data) tracker = tracker->left;
            else tracker = tracker->right;
        }
        bool specialCase = (tracker == root);

        if (tracker->left == NULL && tracker->right == NULL) {
            if (specialCase) root = NULL;
            else {
                if (tracker->data < parent->data) parent->left = NULL;
                else parent->right = NULL;
            }

            delete(tracker);
        }
        else if (tracker->left == NULL || tracker->right == NULL) {
            if (specialCase) {
                if (tracker->left != NULL) root = tracker->left;
                else root = tracker->right;
            } 
            else {
                if (tracker->data < parent->data) {
                    if (tracker->left != NULL) parent->left = tracker->left; 
                    else parent->left = tracker->right;
                } else {
                    if (tracker->left != NULL) parent->right = tracker->left;
                    else parent->right = tracker->right;
                }
            }

            delete(tracker);
        }
        else {
            int inOPredecessor = max(tracker->left);
            tracker->data = inOPredecessor;
            deleteBST(tracker->left, inOPredecessor);
        }
    }
}

int main() {
    
    // binary search tree = binary tree where left subtree < node < right subtree for each node

    int n, data;
    cin >> n;
    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        cin >> data;
        insertBST(root, data);
    }

    inOrderTraversal(root); 
    cout << endl;
    cout << min(root) << " " << max(root) << endl;

    int target;
    cin >> target;
    cout << (searchBST(root, target) ? "found" : "not found") << endl;

    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
        cin >> data;
        deleteBST(root, data);
        inOrderTraversal(root);
        cout << endl;
    }

    return 0;
}
