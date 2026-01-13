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

void searchRecommend(vector<string>& results, TrieNode* node, string str) {
    str += node->data;
    if (node->isTerminal) results.push_back(str);

    if (node->childrenCount == 0) return;
    else {
        for (int i = 0; i < 255; i++) {
            if (node->children[i] != NULL) searchRecommend(results, node->children[i], str);
        }
    }
}

int main() {
    
    // implementing a phone directory

    TrieNode* root = new TrieNode('\0');
    int n;
    string inp;
    cin >> n; 
    getline(cin, inp);
    for (int i = 0; i < n; i++) {
        getline(cin, inp);
        addWord(root, inp);
    }

    getline(cin, inp);
    TrieNode* tracker = root;
    int ch;
    for (int i = 0; i < inp.size(); i++) {
        ch = (unsigned int) inp[i];
        if (tracker->children[ch] != NULL) tracker = tracker->children[ch];
        else {
            tracker = NULL;
            break;
        }
    }

    vector<string> results;
    if (tracker != NULL) {
        searchRecommend(results, tracker, inp.substr(0, inp.size()-1));
    }
    for (string r: results) cout << r << endl;

    return 0;
}
