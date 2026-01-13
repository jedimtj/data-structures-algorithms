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

Node* construct1(vector<int>& inOrder, vector<int>& preOrder, map<int, int>& inHash, int iStart, int iEnd, int pStart, int pEnd) {
    if (pStart > pEnd && iStart > iEnd) return NULL;
    if (pStart == pEnd && iStart == iEnd) return new Node(preOrder[pStart]);

    Node* thisNode = new Node(preOrder[pStart]);
    int ind = inHash[preOrder[pStart]];
    int len = ind - iStart;
    
    thisNode->left = construct1(inOrder, preOrder, inHash, iStart, ind-1, pStart+1, pStart+len);
    thisNode->right = construct1(inOrder, preOrder, inHash, ind+1, iEnd, pStart+len+1, pEnd);

    return thisNode;
}

Node* construct2(vector<int>& inOrder, vector<int>& postOrder, map<int, int>& inHash, int iStart, int iEnd, int pStart, int pEnd) {
    if (pStart > pEnd && iStart > iEnd) return NULL;
    if (pStart == pEnd && iStart == iEnd) return new Node(postOrder[pEnd]);

    Node* thisNode = new Node(postOrder[pEnd]);
    int ind = inHash[postOrder[pEnd]];
    int len = ind - iStart;
    
    thisNode->left = construct2(inOrder, postOrder, inHash, iStart, ind-1, pStart, pStart+len-1);
    thisNode->right = construct2(inOrder, postOrder, inHash, ind+1, iEnd, pStart+len, pEnd-1);

    return thisNode;
}

int main() {
    
    // construct binary tree from inorder and preorder traversals
    // construct binary tree from inorder and postorder traversals
    // inorder and level order traversals can also uniquely identify a binary tree
    // a general binary tree can't be constructed using preorder and postorder traversals (full binary tree can be) 

    /*
    int n;
    cin >> n;
    vector<int> inOrder(n);
    vector<int> preOrder(n);
    map<int, int> inHash;
    for (int i = 0; i < n; i++) { 
        cin >> inOrder[i];
        inHash[inOrder[i]] = i;
    }
    for (int i = 0; i < n; i++) cin >> preOrder[i];

    Node* root = construct1(inOrder, preOrder, inHash, 0, n-1, 0, n-1);
    levelOrderTraversal(root);
    */

    /*
    int n;
    cin >> n;
    vector<int> inOrder(n);
    vector<int> postOrder(n);
    map<int, int> inHash;
    for (int i = 0; i < n; i++) { 
        cin >> inOrder[i];
        inHash[inOrder[i]] = i;
    }
    for (int i = 0; i < n; i++) cin >> postOrder[i];

    Node* root = construct2(inOrder, postOrder, inHash, 0, n-1, 0, n-1);
    levelOrderTraversal(root);
    */

    return 0;
}
