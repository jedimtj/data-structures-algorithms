#include <iostream>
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

// use a separator (like NULL) inside queue to indicate end of level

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

void inOrderTraversal(Node* root) {
    if (root != NULL) {
        inOrderTraversal(root->left);
        cout << root->data << " ";
        inOrderTraversal(root->right);
    }
}

void preOrderTraversal(Node* root) {
    if (root != NULL) {
        cout << root->data << " ";
        preOrderTraversal(root->left);
        preOrderTraversal(root->right);
    }
}

void postOrderTraversal(Node* root) {
    if (root != NULL) {
        postOrderTraversal(root->left);
        postOrderTraversal(root->right);
        cout << root->data << " ";
    }
}

int main() {
    
    // tree is a non linear data structure
    // in a binary tree, each node has <= 2 children
    // root, leaf, ancestor, descendant
 
    int data;
    cout << "enter root: ";
    cin >> data;
    Node* root = new Node(data);
    buildTree(root);
 
    cout << "level order traversal: " << endl;
    levelOrderTraversal(root);
    cout << "in order traversal: " << endl;
    inOrderTraversal(root);
    cout << endl;
    cout << "pre order traversal: " << endl;
    preOrderTraversal(root);
    cout << endl;
    cout << "post order traversal: " << endl;
    postOrderTraversal(root);
    cout << endl;

    return 0;
}
