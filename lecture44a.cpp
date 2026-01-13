#include <bits/stdc++.h>
using namespace std;

// singly linked list

class SllNode {
    public:
        int data;
        SllNode* next;

        SllNode(int data) {
            this->data = data;
            this->next = NULL;
        }
};

void printLL(SllNode* tracker) {
    while (tracker != NULL) {
        cout << tracker->data << " ";
        tracker = tracker->next;
    }
    cout << endl;
}

void insertAtHead(SllNode* &head, int data) {
    SllNode* thisNode = new SllNode(data);
    if (head == NULL) {
        head = thisNode;
    } else {
        thisNode->next = head;
        head = thisNode;
    }
}

void insertAtTail(SllNode* &head, int data) {
    SllNode* thisNode = new SllNode(data);
    if (head == NULL) {
        head = thisNode;
    } else {
        SllNode* tracker = head;
        while (tracker->next != NULL) {
            tracker = tracker->next;
        }
        tracker->next = thisNode;
    }
}

void insertAt(int pos, int data, SllNode* &head) {
    if (pos == 0) {
        insertAtHead(head, data);
        return;
    }
    
    if (head == NULL || pos < 0) return;

    SllNode* tracker = head;
    for (int i = 1; i < pos; i++) {
        if (tracker->next == NULL) return;
        tracker = tracker->next; 
    }
    
    if (tracker->next == NULL) {
        insertAtTail(head, data);
        return;
    }
    
    SllNode* thisNode = new SllNode(data);
    thisNode->next = tracker->next;
    tracker->next = thisNode;
}

void deleteAt(SllNode* &head, int pos) {
    if (head == NULL || pos < 0) return;
    
    SllNode* tracker = head;
    if (pos == 0) {
        head = head->next;
        delete tracker;
    } else {
        for (int i = 1; i < pos; i++) {
            if (tracker->next == NULL) return;
            tracker = tracker->next;
        }
        if (tracker->next == NULL) return;
        SllNode* newNext = tracker->next->next;
        delete tracker->next;
        tracker->next = newNext;
    }
}

void deleteValue(SllNode* &head, int value) {
    int pos = 0, data = 0;
    SllNode* tracker = head;

    while (tracker != NULL) {
        data = tracker->data;
        tracker = tracker->next;

        if (data == value) deleteAt(head, pos);
        else pos++;
    }   
}

int main() {
    
    // linked list is a collection of nodes, each node contains data and link to the next node
    // array - static data structure, ll - dynamic data structure
    // ll size can be modified at runtime without memory wastage
    // insertion and deletion in ll is easier, since no shifting is required 
    // accessing element at a particular index is slower

    // singly linked list

    SllNode* head = NULL;
    
    insertAtHead(head, 7);
    printLL(head);
    insertAt(1, 100, head);
    printLL(head);
    insertAtTail(head, 22);
    printLL(head);
    insertAt(0, 100, head);
    printLL(head);
    insertAtHead(head, 18);
    printLL(head);
    insertAt(2, 200, head);
    printLL(head);

    deleteAt(head, 0);
    printLL(head);
    deleteAt(head, 4);
    printLL(head);
    deleteAt(head, 2);
    printLL(head);
    deleteValue(head, 100);
    printLL(head);

    return 0;
}
