#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class CllNode {
    public:
        int data;
        CllNode* next;

        CllNode(int data) {
            this->data = data;
            this->next = NULL;
        }
};

int length(CllNode* head) {
    if (head == NULL) return 0;
    CllNode* tracker = head->next;
    int len = 1;
    while (tracker != head) {
        len++;
        tracker = tracker->next;
    }
    return len;
}

void traversal(CllNode* head) {
    CllNode* tracker = head;
    int count = 0;
    while (tracker != NULL && count < 2) {
        if (tracker == head) count++;
        if (count == 2) cout << tracker->data << "!"; // denotes it's not a new element, simply printing head to check circle
        else cout << tracker->data << " "; 
        tracker = tracker->next;
    }
    cout << endl;
}

void insertAt(CllNode* &head, int pos, int data) {
    int len = length(head);
    if (pos > len || pos < 0) return;

    CllNode* thisNode = new CllNode(data);
    if (head == NULL && pos == 0) {
        thisNode->next = thisNode;
        head = thisNode;
    } else if (pos == 0) {
        CllNode* tracker = head;
        for (int i = 1; i < len; i++) {
            tracker = tracker->next;
        }
        tracker->next = thisNode;
        thisNode->next = head;
        head = thisNode;
    } else {
        CllNode* tracker = head;
        for (int i = 1; i < pos; i++) {
            tracker = tracker->next;
        }
        thisNode->next = tracker->next;
        tracker->next = thisNode;
    }
}

void deleteAt(CllNode* &head, int pos) {
    int len = length(head);
    if (head == NULL || pos < 0 || pos >= len) return;

    CllNode* tracker = head;
    if (len == 1 && pos == 0) {
        head = NULL;
        delete tracker;
    } else if (pos == 0) {
        for (int i = 1; i < len; i++) {
            tracker = tracker->next;
        }
        tracker->next = head->next;
        tracker = head;
        head = head->next;
        delete tracker;
    } else {
        for (int i = 1; i < pos; i++) {
            tracker = tracker->next;
        }
        CllNode* tracker2 = tracker->next;
        tracker->next = tracker2->next;
        delete tracker2;
    }
}

int main() {
    
    // circular linked list

    CllNode* head = NULL;

    insertAt(head, 0, 100);
    traversal(head);
    insertAt(head, 1, 200);
    traversal(head);
    insertAt(head, 0, 300);
    traversal(head);
    insertAt(head, 1, 400);
    traversal(head);
    insertAt(head, 3, 500);
    traversal(head);
    insertAt(head, 2, 600);
    traversal(head);

    deleteAt(head, 0);
    traversal(head);
    deleteAt(head, 4);
    traversal(head);
    deleteAt(head, 2);
    traversal(head);
    deleteAt(head, 1);
    traversal(head);

    return 0;
}
