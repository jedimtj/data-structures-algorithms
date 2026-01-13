#include <bits/stdc++.h>
using namespace std;

// uniform distribution, avoids collision when words have same letters
int hashF(string& word, int n) {
    int hashVal = 0, ascii;
    
    // generating hash value
    for (int i = 0; i < word.size(); i++) {
        ascii = (unsigned int) word[i];
        hashVal += (ascii * ascii * i);   
    } 

    // compressing hash value (n should be prime)
    hashVal = hashVal % n;

    return hashVal;
}

void setValue(vector<vector<pair<string, int>>>& hashTable, string word, int val) {
    int hashVal = hashF(word, hashTable.size());
    for (int i = 0; i < hashTable[hashVal].size(); i++) {
        if (hashTable[hashVal][i].first == word) {
            hashTable[hashVal][i].second = val;
            return;
        } 
    }
    hashTable[hashVal].push_back(make_pair(word, val));
}

void deleteEntry(vector<vector<pair<string, int>>>& hashTable, string word) {
    int hashVal = hashF(word, hashTable.size());
    int ind = -1;
    for (int i = 0; i < hashTable[hashVal].size(); i++) {
        if (hashTable[hashVal][i].first == word) ind = i; 
    }

    if (ind == -1) cout << "word already not present" << endl;
    else hashTable[hashVal].erase(hashTable[hashVal].begin() + ind);
}

int getValue(vector<vector<pair<string, int>>>& hashTable, string word) {
    int hashVal = hashF(word, hashTable.size());
    for (int i = 0; i < hashTable[hashVal].size(); i++) {
        if (hashTable[hashVal][i].first == word) return hashTable[hashVal][i].second;
    }
    return 0;
}

void printHashTable(vector<vector<pair<string, int>>>& hashTable) {
    for (int i = 0; i < hashTable.size(); i++) {
        for (int j = 0; j < hashTable[i].size(); j++) {
            cout << hashTable[i][j].first << " -> " << hashTable[i][j].second << endl; 
        }
    }
}

int main() {
    
    // Hashmap - stores <key, value> pairs (keys are unique), used a lot in dev
    // max occuring character - can be found using a vector as we can easily map character to index
    // max occuring word - mapping words is not so obvious and we use hashmap
    
    // ops - insert, delete, search
    // implementation using linked list - O(n) time
    // implementation using bst - O(logn) time - ordered map
    // implementation using array / hashtable - O(1) time - unordered map

    // collision - 2 different words mapped to same hash value
    // open hashing / separate chaining - use buckets
    // closed hashing / open addressing - use linear / quadratic probing 

    // let n = number of entries in map, b = number of boxes available
    // we ensure load factor = n/b < 0.7, safe to assume TC = O(1)  

    vector<vector<pair<string, int>>> hashTable(101, vector<pair<string, int>>());
    string inp, word;
    getline(cin, inp);

    vector<string> words;
    for (int i = 0; i <= inp.size(); i++) {
        if (inp[i] == ' ' || i == inp.size()) {
            words.push_back(word);
            word = "";
        } else word += inp[i];
    }

    for (string s: words) {
        setValue(hashTable, s, getValue(hashTable, s) + 1);
    }

    printHashTable(hashTable);

    for (string s: words) {
        deleteEntry(hashTable, s);
    } 

    printHashTable(hashTable);

    return 0;
}
