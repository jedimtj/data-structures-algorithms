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

// TC = O(n)
int height(Node* root) {
    if (root == NULL) return -1;
    else return 1 + max(height(root->left), height(root->right)); 
}

// TC = O(nlogn)
int diameter(Node* root) {
    if (root == NULL) return -1;
    else return max({diameter(root->left), diameter(root->right), height(root->left) + height(root->right) + 2});
}

// TC = O(n)
// returns pair <diameter, height>
pair<int, int> diameterFast(Node* root) {
    if (root == NULL) return make_pair(-1, -1);

    pair<int, int> left = diameterFast(root->left);
    pair<int, int> right = diameterFast(root->right); 
    return make_pair(max({left.first, right.first, left.second + right.second + 2}), 1 + max(left.second, right.second));
}

// TC = O(n)
// returns pair <isBalanced, height>
pair<bool, int> checkBalanced(Node* root) {
    if (root == NULL) return make_pair(true, -1);

    pair<bool, int> left = checkBalanced(root->left);
    pair<bool, int> right = checkBalanced(root->right);
    if (!left.first || !right.first || abs(left.second - right.second) > 1) {
        return make_pair(false, 1 + max(left.second, right.second));
    } 
    else return make_pair(true, 1 + max(left.second, right.second));
}

// TC = O(n)
bool checkIdentical(Node* root1, Node* root2) {
    if (root1 == NULL && root2 == NULL) return true;
    if (root1 == NULL || root2 == NULL) return false;

    return (root1->data == root2->data) && checkIdentical(root1->left, root2->left) && checkIdentical(root1->right, root2->right);
}

// TC = O(n)
// returns pair <isSum, sum>
pair<bool, int> checkSum(Node* root) {
    if (root == NULL) return make_pair(true, 0);
    if (root->left == NULL && root->right == NULL) return make_pair(true, root->data);

    pair<bool, int> left = checkSum(root->left);
    pair<bool, int> right = checkSum(root->right);
    if (!left.first || !right.first || left.second + right.second != root->data) {
        return make_pair(false, left.second + right.second + root->data);
    }
    else return make_pair(true, left.second + right.second + root->data);
}

int main() {
    
    /*
    int data;
    cout << "enter root: ";
    cin >> data;
    Node* root = new Node(data);
    buildTree(root);

    // height of binary tree = longest path (max number of edges) between a root node and leaf node
    cout << height(root) << endl;

    // diameter (width) of binary tree = longest path between any 2 nodes
    // may / may not pass through the root 

    cout << diameter(root) << endl;
    cout << diameterFast(root).first << endl;

    // check for balanced tree
    // height balanced tree - diff in heights of left, right subtrees <= 1 for all nodes

    cout << (checkBalanced(root).first ? "balanced" : "not balanced") << endl;
    
    // check for sum tree
    // sum tree - value of node = sum of left subtree + sum of right subtree for all nodes
    // empty tree, leaf node is also considered a sum tree

    cout << (checkSum(root).first ? "sum tree" : "not sum tree") << endl;
    */

    /*
    // check for identical trees

    int data;
    cout << "enter root: ";
    cin >> data;
    Node* root1 = new Node(data);
    buildTree(root1);
    cout << "enter root: ";
    cin >> data;
    Node* root2 = new Node(data);
    buildTree(root2);

    cout << (checkIdentical(root1, root2) ? "identical" : "not identical") << endl;
    */

    return 0;
}
