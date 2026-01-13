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

// returns pair <length, sum>
pair<int, int> sumLongestBloodline(Node* root) {
    if (root == NULL) return make_pair(0, 0);

    pair<int, int> left = sumLongestBloodline(root->left);
    pair<int, int> right = sumLongestBloodline(root->right);

    if (left.first > right.first) return make_pair(left.first + 1, left.second + root->data);
    else if (right.first > left.first) return make_pair(right.first + 1, right.second + root->data);
    else return make_pair(left.first + 1, max(left.second, right.second) + root->data);
}

// return pair <isAncestor of n1, isAncestor of n2>
pair<bool, bool> lowestCommonAncestor(Node* &lca, int& n1, int& n2, Node* root) {
    if (root == NULL) return make_pair(false, false);

    pair<bool, bool> left = lowestCommonAncestor(lca, n1, n2, root->left);
    pair<bool, bool> right = lowestCommonAncestor(lca, n1, n2, root->right);
    pair<bool, bool> thisNode = make_pair(root->data == n1 || left.first || right.first, root->data == n2 || left.second || right.second); 

    if (thisNode.first == true && thisNode.second == true && lca == NULL) lca = root;

    return thisNode;
}

int kSumPathsInclRoot(Node* root, int k) {
    if (root->left == NULL && root->right == NULL) {
        if (root->data == k) return 1;
        else return 0;
    }

    int paths = (root->data == k ? 1 : 0);
    if (root->left != NULL) paths += kSumPathsInclRoot(root->left, k - root->data);
    if (root->right != NULL) paths += kSumPathsInclRoot(root->right, k - root->data);
    
    return paths;
}

int kSumPaths(Node* root, int k) {
    if (root->left == NULL && root->right == NULL) {
        if (root->data == k) return 1;
        else return 0;
    }

    int paths = kSumPathsInclRoot(root, k);
    if (root->left != NULL) paths += kSumPaths(root->left, k);
    if (root->right != NULL) paths += kSumPaths(root->right, k);

    return paths;
}

// better performance
void kSumPaths2(int& paths, vector<int>& path, Node* root, int k) {
    if (root == NULL) return;

    path.push_back(root->data);
    int sum = 0;
    for (int i = path.size()-1; i >= 0; i--) {
        sum += path[i];
        if (sum == k) paths++;
    }

    kSumPaths2(paths, path, root->left, k);
    kSumPaths2(paths, path, root->right, k);

    path.pop_back();
}

void kAncestor(vector<int>& path, bool& found, int& n, Node* root) {
    if (root == NULL) return;

    if (!found) {
        path.push_back(root->data);
        if (root->data == n) found = true;
        kAncestor(path, found, n, root->left);
        kAncestor(path, found, n, root->right);
        if (!found) path.pop_back();
    }
}

// return m if root is mth ancestor of n, else -1 
int kAncestor2(int& n, int& k, int& kAnc, Node* root) {
    if (root == NULL) return -1;

    if (root->data == n) {
        if (k == 0) kAnc = root->data;
        return 0;
    }
    else {
        int left = kAncestor2(n, k, kAnc, root->left);
        int right = kAncestor2(n, k, kAnc, root->right);
        
        if (left == -1 && right == -1) return -1;
        else {
           int val = 1 + max(left, right);
           if (val == k) kAnc = root->data;
           return val;  
        }
    }
}

// return pair <max sum including root, max sum not including root>    
pair<int, int> maxSumNonAdjacent(Node* root) {
    if (root == NULL) return make_pair(0, 0);

    pair<int, int> left = maxSumNonAdjacent(root->left);
    pair<int, int> right = maxSumNonAdjacent(root->right);

    return make_pair(root->data + left.second + right.second, max(left.first, left.second) + max(right.first, right.second));
}

int main() {
    
    int data;
    cout << "enter root: ";
    cin >> data;
    Node* root = new Node(data);
    buildTree(root);

    // cout << sumLongestBloodline(root).second << endl;

    // lowest common ancestor

    /*
    int n1, n2;
    cin >> n1 >> n2;
    Node* lca = NULL;
    lowestCommonAncestor(lca, n1, n2, root);
    cout << (lca != NULL ? lca->data : -1) << endl;
    */

    // k sum paths
    // a path may start from any node and end at any node in downward direction

    /*
    int k, paths = 0;
    cin >> k;
    cout << kSumPaths(root, k) << endl;    
    vector<int> path;
    kSumPaths2(paths, path, root, k);
    cout << paths << endl;
    */

    // kth ancestor

    /*
    int n, k;
    cin >> n >> k;
    
    vector<int> path;
    bool found = false;
    kAncestor(path, found, n, root);
    if (found && k < path.size()) cout << path[path.size()-k-1] << endl;
    else cout << -1 << endl;

    int kAnc = -1;
    kAncestor2(n, k, kAnc, root);
    cout << kAnc << endl;
    */

    // maximum sum of non adjacent nodes

    /*
    pair<int, int> vals = maxSumNonAdjacent(root);
    cout << max(vals.first, vals.second) << endl;
    */

    return 0;
}
