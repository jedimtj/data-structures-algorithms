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

void zigZag(Node* root) {
    queue<Node*> q;
    vector<int> row;
    q.push(root);
    q.push(NULL);
    bool l2r = true;

    while (!q.empty()) {
        Node* front = q.front(); q.pop();
        if (front == NULL) {
            if (l2r) {
                for (int i = 0; i < row.size(); i++) cout << row[i] << " ";
            } else {
                for (int i = row.size()-1; i >= 0; i--) cout << row[i] << " ";
            }
            row.clear();
            if (!q.empty()) q.push(NULL);
            l2r = !l2r;
        } else {
            row.push_back(front->data);
            if (front->left) q.push(front->left);
            if (front->right) q.push(front->right);
        }
    }
    cout << endl;
}

void inOrderLeaves(Node* node, Node* exceptL, Node* exceptR, Node* exceptRoot) {
    if (node->left == NULL && node->right == NULL) {
        if (node != exceptL && node != exceptR && node != exceptRoot) cout << node->data << " ";
    }

    if (node->left != NULL) inOrderLeaves(node->left, exceptL, exceptR, exceptRoot);
    if (node->right != NULL) inOrderLeaves(node->right, exceptL, exceptR, exceptRoot);
}

void boundary(Node* root) {
    cout << root->data << " ";
    Node* tracker1 = root->left;
    while (tracker1 != NULL) {
        cout << tracker1->data << " ";
        if (tracker1->left != NULL) tracker1 = tracker1->left;
        else if (tracker1->right != NULL) tracker1 = tracker1->right;
        else break;
    }
    stack<int> s;
    Node* tracker2 = root->right;
    while (tracker2 != NULL) {
        s.push(tracker2->data);
        if (tracker2->right != NULL) tracker2 = tracker2->right;
        else if (tracker2->left != NULL) tracker2 = tracker2->left;
        else break;
    }
    inOrderLeaves(root, tracker1, tracker2, root);
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

void assignHD(Node* root, map<Node*, int>& hd, int& min, int& max) {
    if (root->left != NULL) {
        int val = hd[root]-1;
        hd[root->left] = val;
        if (val < min) min = val;
        if (val > max) max = val;
        assignHD(root->left, hd, min, max);
    }
    if (root->right != NULL) {  
        int val = hd[root]+1;
        hd[root->right] = val;
        if (val < min) min = val;
        if (val > max) max = val;
        assignHD(root->right, hd, min, max);
    }
}

void verticalOrderTraversal(Node* root) {
    map<Node*, int> hd;
    hd[root] = 0;
    int min = 0, max = 0;
    assignHD(root, hd, min, max);
    vector<vector<int>> groups(max-min+1, vector<int>());
    
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* front = q.front(); q.pop();
        int dist = hd[front];
        groups[dist-min].push_back(front->data);
        if (front->left) q.push(front->left);
        if (front->right) q.push(front->right);
    }

    for (int i = 0; i < max-min+1; i++) {
        for (int j = 0; j < groups[i].size(); j++) cout << groups[i][j] << " ";
        cout << endl;
    }
}

void topView(Node* root) {
    map<Node*, int> hd;
    hd[root] = 0;
    int min = 0, max = 0;
    assignHD(root, hd, min, max);
    vector<int> topView(max-min+1, -1);

    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* front = q.front(); q.pop();
        int dist = hd[front];
        if (topView[dist-min] == -1) topView[dist-min] = front->data;

        if (front->left) q.push(front->left);
        if (front->right) q.push(front->right);
    }

    for (int i: topView) cout << i << " ";
    cout << endl;
}

void bottomView(Node* root) {
    map<Node*, int> hd;
    hd[root] = 0;
    int min = 0, max = 0;
    assignHD(root, hd, min, max);
    vector<int> topView(max-min+1, -1);

    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* front = q.front(); q.pop();
        int dist = hd[front];
        topView[dist-min] = front->data;

        if (front->left) q.push(front->left);
        if (front->right) q.push(front->right);
    }

    for (int i: topView) cout << i << " ";
    cout << endl;
}

void leftView(Node* root) {
    bool nextPrint = true;
    queue<Node*> q;
    q.push(root);
    q.push(NULL);
    while (!q.empty()) {
        Node* front = q.front(); q.pop();
        if (front == NULL) {
            if (!q.empty()) q.push(NULL);
            nextPrint = true;
        } else {
            if (nextPrint) cout << front->data << " ";
            nextPrint = false;
            if (front->left) q.push(front->left);
            if (front->right) q.push(front->right);
        }
    }
    cout << endl;
}

void rightView(Node* root) {
    int last;
    queue<Node*> q;
    q.push(root);
    q.push(NULL);
    while (!q.empty()) {
        Node* front = q.front(); q.pop();
        if (front == NULL) {
            if (!q.empty()) q.push(NULL);
            cout << last << " ";
        } else {
            last = front->data;
            if (front->left) q.push(front->left);
            if (front->right) q.push(front->right);
        }
    }
    cout << endl;
}

int main() {
    
    int data;
    cout << "enter root: ";
    cin >> data;
    Node* root = new Node(data);
    buildTree(root);

    // zigzag / spiral traversal
    zigZag(root);

    // boundary traversal
    // root + left boundary nodes + leaf nodes + reverse right boundary nodes
    // left / right boundary = path from root to leftmost / rightmost leaf node
    // may need to move right while reaching leftmost leaf node (and vice versa)

    boundary(root);

    // vertical order traversal
    // if a vertical line passes multiple nodes, print them as they appear in level order traversal
    // vertical levels correspond to horizontal distance of node from root

    verticalOrderTraversal(root);

    // top view of binary tree - contains 1 node corresponding to each hd value
    // during level order traversal, keep assigning nodes to hd values  

    topView(root);    

    // bottom view of binary tree - contains 1 node corresponding to each hd value
    // during level order traversal, keep assigning and updating nodes to hd values

    bottomView(root);

    // left view of binary tree 
    // print first node of each horizontal level

    leftView(root);

    // right view of binary tree
    // print last node of each horizontal level

    rightView(root);
    
    return 0;
}
