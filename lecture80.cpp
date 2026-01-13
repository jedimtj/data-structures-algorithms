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

int main() {
    
    // longest common prefix

    int n;
    string inp;
    cin >> n; 
    getline(cin, inp);
    vector<string> strings; 
    for (int i = 0; i < n; i++) {
        getline(cin, inp);
        strings.push_back(inp);
    }

    TrieNode* root = new TrieNode('\0');
    for (string s: strings) addWord(root, s);

    string s = strings[0];
    int lcp = 0;
    TrieNode* tracker = root;
    while (tracker->childrenCount == 1) {
        if (tracker->isTerminal) break;
        tracker = tracker->children[s[lcp++]];
    } 

    cout << "longest common prefix = " << s.substr(0, lcp) << endl;

    return 0;
}
