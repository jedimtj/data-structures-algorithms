#include <bits/stdc++.h>
using namespace std;

class TrieNode {
    public:
        char data;
        bool isTerminal;
        int childrenCount;
        TrieNode** children = NULL;

        TrieNode(char data) {
            this->data = data;
            this->isTerminal = false;
            this->childrenCount = 0;
            this->children = new TrieNode*[255];
            for (int i = 0; i < 256; i++) this->children[i] = NULL;
        }
};

void addWord(TrieNode* root, string word) {
    TrieNode* tracker = root;
    int ch;
    for (int i = 0; i < word.size(); i++) {
        ch = (unsigned int) word[i];
        if (tracker->children[ch] != NULL) {
            tracker = tracker->children[ch];
        } else {
            TrieNode* thisNode = new TrieNode(word[i]);
            tracker->children[ch] = thisNode;
            tracker->childrenCount++;
            tracker = thisNode;
        }
    }
    tracker->isTerminal = true;
}

bool search(TrieNode* root, string word) {
    TrieNode* tracker = root;
    int ch;
    for (int i = 0; i < word.size(); i++) {
        ch = (unsigned int) word[i];
        if (tracker->children[ch] != NULL) tracker = tracker->children[ch];
        else return false; 
    }

    if (tracker->isTerminal) return true;
    else return false;
} 

// does not delete redundant nodes
void removeWordSimple(TrieNode* root, string word) {
    TrieNode* tracker = root;
    int ch;
    for (int i = 0; i < word.size(); i++) {
        ch = (unsigned int) word[i];
        if (tracker->children[ch] != NULL) tracker = tracker->children[ch];
        else {
            cout << "word not present" << endl;
            return;
        }
    }

    if (!tracker->isTerminal) cout << "word not present" << endl;
    else tracker->isTerminal = false;
}

void deleteFrom(TrieNode* node, string& word, int ind) {
    if (ind >= word.size() || node == NULL) return;
    int ch = (unsigned int) word[ind];

    deleteFrom(node->children[ch], word, ind+1);
    delete node;
}

void removeWord(TrieNode* root, string word) {
    if (!search(root, word)) cout << "word not present" << endl;
    else {
        TrieNode* tracker = root;
        pair<TrieNode*, int> lastKeep = make_pair(root, 0);
        
        int ch;
        for (int i = 0; i < word.size(); i++) {
            ch = (unsigned int) word[i];
            if (tracker->isTerminal || tracker->childrenCount > 1) {
                lastKeep = make_pair(tracker, i);
            } 
            tracker = tracker->children[ch];
        }

        if (tracker->childrenCount > 0) {
            tracker->isTerminal = false;
        } else {
            TrieNode* node = lastKeep.first;
            int ind = lastKeep.second;
            int ch = (unsigned int) word[ind];
            deleteFrom(node->children[ch], word, ind+1);
            node->children[ch] = NULL;
            node->childrenCount--;
        }
    }
}

int main() {
    
    // suppose we have to implement a dictionary with ops - add / search / remove word
    // using hashmap, average case - ops are supported in O(1) time
    // worst case - suppose very long word of length n, ops will take O(n) time  

    // trie (prefix tree) is a k-ary search tree
    // using trie, ops are supported in O(n) time but it is more space optimized 
    // also, pattern matching can be done efficiently (eg. finding words with given prefix)

    TrieNode* root = new TrieNode('\0');
    addWord(root, "Tanishq Jain");
    addWord(root, "Tanishq");

    cout << search(root, "Tanishq") << endl;
    cout << search(root, "Tanishq Jain") << endl;
     
    removeWord(root, "Tanishq Jain");

    cout << search(root, "Tanishq") << endl;
    cout << search(root, "Tanishq Jain") << endl;

    return 0;
}
