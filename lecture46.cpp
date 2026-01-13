#include <iostream>
#include <bits/stdc++.h>
using namespace std;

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
    cout << "-1 \n";
}

int length(SllNode* head) {
    int len = 0;
    while (head != NULL) {
        len++;
        head = head->next;
    }
    return len;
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

// O(n) time, O(n) space 
// returns pointer to the head of ll after reversing in k groups

SllNode* kReverse(SllNode* start, int k) {
    int len = length(start);
    if (k <= 1) return start;
    if (len < k) return kReverse(start, len);

    SllNode* last = start;
    
    SllNode* prev = NULL;
    SllNode* cur = start;
    SllNode* temp = NULL;

    for (int i = 0; i < k; i++) {
        temp = cur->next;
        cur->next = prev;
        prev = cur;
        cur = temp;
    } 

    last->next = kReverse(cur, k);

    return prev;
}


int main() {
    
    // reverse ll in k groups

    SllNode* head = NULL;

    insertAtHead(head, 10);
    insertAtHead(head, 21);
    insertAtHead(head, 3);
    insertAtHead(head, 2);
    insertAtHead(head, 4); 
    insertAtHead(head, 7);
    printLL(head);

    int k;
    cin >> k;
    head = kReverse(head, k);

    printLL(head);

    return 0;
}
