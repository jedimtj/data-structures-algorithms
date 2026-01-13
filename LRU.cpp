#include <iostream>
#include <unordered_map>
using namespace std;

class LLNode {
    public:
        int key;
        LLNode* next;
        LLNode* prev;

        LLNode(int data) {
            key = data;
        }
};

class LRUCache {
    public:
        int spotsLeft;
        unordered_map<int, int> store;
        LLNode* head;
        LLNode* tail;
        unordered_map<int, LLNode*> key2node;

        LRUCache(int capacity) {
            spotsLeft = capacity;
        }

        int get(int key) {
            if (store.find(key) != store.end()) {
                LLNode* thisNode = key2node[key];
                if (thisNode != tail) {
                    LLNode* nextNode = thisNode->next;
                    if (thisNode == head) {
                        nextNode->prev = NULL;
                        thisNode->next = NULL;
                        head = nextNode;
                    } 
                    else {
                        LLNode* prevNode = thisNode->prev;
                        prevNode->next = nextNode;
                        nextNode->prev = prevNode;
                    }
                    tail->next = thisNode;
                    thisNode->prev = tail;
                    tail = thisNode;
                }
                return store[key];
            } 
            else return -1;
        }

        void put(int key, int value) {
            if (store.find(key) != store.end()) {
                store[key] = value;
                return;
            }

            store[key] = value;
            LLNode* thisNode = new LLNode(key);
            key2node[key] = thisNode;

            if (spotsLeft > 0) {
                if (head == NULL) {
                    head = thisNode;
                    tail = thisNode;                
                }
                else {
                    tail->next = thisNode;
                    thisNode->prev = tail;
                    tail = thisNode;
                }
                spotsLeft--;
            }
            else {
                LLNode* toDel = head;
                store.erase(toDel->key);
                if (head == tail) {
                    head = thisNode;
                    tail = thisNode; 
                } 
                else {
                    head = head->next;
                    head->prev = NULL;
                    tail->next = thisNode;
                    thisNode->prev = tail;
                    tail = thisNode;
                }
                delete toDel;
            }
        }
};

int main() {
    return 0;
}
