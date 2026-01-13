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

void printAddr(SllNode* tracker) {
    while (tracker != NULL) {
        cout << tracker << " ";
        tracker = tracker->next;
    }
    cout << endl;
}

void insertInSubLL(SllNode* &node, SllNode* &head, SllNode* &tail) {
    if (head == NULL) {
        head = node;
        tail = node;
        tail->next = NULL;
    } else {
        tail->next = node;
        tail = node;
        tail->next = NULL;
    }
}

void sort012(SllNode* &head) {
    SllNode* h0 = NULL; SllNode* t0 = NULL;
    SllNode* h1 = NULL; SllNode* t1 = NULL;
    SllNode* h2 = NULL; SllNode* t2 = NULL;
     
    SllNode* tracker = head;
    SllNode* temp = NULL;
    while (tracker != NULL) {
        temp = tracker->next;
        if (tracker->data == 0) {
            insertInSubLL(tracker, h0, t0);
        } else if (tracker->data == 1) {    
            insertInSubLL(tracker, h1, t1);
        } else if (tracker->data == 2) {
            insertInSubLL(tracker, h2, t2);
        }
        tracker = temp;
    }

    if (h0 != NULL) {
        head = h0;
        if (h1 != NULL) {
            t0->next = h1;
            t1->next = h2;
        } else {
            t0->next = h2;
        }
    } else if (h1 != NULL) {
        head = h1;
        t1->next = h2;
    } else if (h2 != NULL) {
        head = h2;
    }
}

SllNode* merge(SllNode* &head1, SllNode* &head2) {
    if (head1 == NULL) return head2;
    else if (head2 == NULL) return head1;
    
    SllNode* head = NULL;
    SllNode* tail = NULL;
    SllNode* temp = NULL;

    while (head1 != NULL && head2 != NULL) {
        if (head1->data <= head2->data) {
            temp = head1->next;
            insertInSubLL(head1, head, tail);
            head1 = temp;
        } else {
            temp = head2->next;
            insertInSubLL(head2, head, tail);
            head2 = temp;
        }
    }

    if (head1 == NULL) tail->next = head2;
    else tail->next = head1;

    head1 = NULL; head2 = NULL;

    return head;
}

int main() {
    
    /*
    // sort 0s, 1s and 2s in ll
    // another approach is to first count the number of 0s, 1s and 2s and then update data in ll 

    SllNode* head = NULL;

    insertAtHead(head, 0);
    insertAtHead(head, 1);
    insertAtHead(head, 1);
    insertAtHead(head, 2);
    insertAtHead(head, 0);
    insertAtHead(head, 2);

    printLL(head);
    printAddr(head);

    sort012(head);
    printLL(head);
    printAddr(head);
    */

    /*
    // merge 2 sorted ll

    SllNode* head1 = NULL;
    SllNode* head2 = NULL;
    SllNode* head = NULL;

    insertAtHead(head1, 5);
    insertAtHead(head1, 4);
    insertAtHead(head1, 1);
    printLL(head1);
    printAddr(head1);

    insertAtHead(head2, 5);
    insertAtHead(head2, 3);
    insertAtHead(head2, 2);
    printLL(head2);
    printAddr(head2);

    head = merge(head1, head2);
    printLL(head);
    printAddr(head);
    */

    return 0;
}
