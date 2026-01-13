#include <bits/stdc++.h>
using namespace std;

class SpecialNode {
    public:
        int data;
        SpecialNode* next;
        SpecialNode* random;

        SpecialNode(int data) {
            this->data = data;
            this->next = NULL;
            this->random = NULL;
        }
};

SpecialNode* copyList(SpecialNode* head) {
    if (head == NULL) return NULL;

    SpecialNode* oldTracker = head;
    SpecialNode* copyHead = NULL;

    // CHANGING LINKS
    while (oldTracker != NULL) {
        SpecialNode* newNode = new SpecialNode(oldTracker->data);
        if (copyHead == NULL) copyHead = newNode;
        newNode->next = oldTracker->next;
        oldTracker->next = newNode;
        oldTracker = newNode->next;
    }

    oldTracker = head; 
    SpecialNode* newTracker = copyHead;
    while (true) {
        if (oldTracker->random != NULL) {
            newTracker->random = oldTracker->random->next; // GAME
        }
        
        if (newTracker->next == NULL) break;
        else {
            oldTracker = newTracker->next;
            newTracker = oldTracker->next;
        }
    }

    // RESTORE ORDER
    oldTracker = head;
    newTracker = copyHead;
    while (true) {
        oldTracker->next = newTracker->next;
        oldTracker = oldTracker->next;
        if (oldTracker != NULL) {
            newTracker->next = oldTracker->next;
            newTracker = newTracker->next;
        } else {
            newTracker->next = NULL;
            break;
        }
    }

    return copyHead;
}

void check(SpecialNode* head) {
    SpecialNode* tracker = head;
    while (tracker != NULL) {
        cout << tracker->data << " ";
        if (tracker->next != NULL) cout << tracker->next->data << " ";
        else cout << "-1 ";
        if (tracker->random != NULL) cout << tracker->random->data << endl;
        else cout << "-1 \n";
        tracker = tracker->next;
    }
}

int main() {
    
    // clone a linked list with next and random pointers
    // need to do in O(n) time, O(1) space

    // store mapping from original to clone nodes - O(n) time, O(n) space
    // assign random pointers by calculating distance - O(n^2) time, O(1) space

    // basically, we need to do away with the 'stored' mapping
    // we need to make the mapping 'real', by changing links
    // imagine new list nodes below old list nodes
    // update next link of old node to corresponding new node (real mapping)
    // set next link of new node to next old node (so that all nodes can be visited)

    int n, m, data;
    cin >> n >> m;

    SpecialNode* originalHead = NULL;
    SpecialNode* tracker = NULL;
    unordered_map<int, SpecialNode*> mapping; // Just for creating test case

    for (int i = 0; i < n; i++) {
        cin >> data;
        SpecialNode* newNode = new SpecialNode(data);
        mapping.insert({data, newNode});

        if (originalHead == NULL) originalHead = newNode;
        else tracker->next = newNode;

        tracker = newNode;
    }

    int randomFrom, randomTo;
    for (int i = 0; i < m; i++) {
        cin >> randomFrom >> randomTo;
        mapping[randomFrom]->random = mapping[randomTo];
    }

    SpecialNode* copyHead = copyList(originalHead);

    cout << "Original list: " << endl;
    check(originalHead);

    cout << "Copied list: " << endl;
    check(copyHead);

    return 0;
}
