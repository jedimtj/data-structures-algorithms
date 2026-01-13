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

void reverse(SllNode* &head) {
    if (head == NULL || head->next == NULL) return;
    
    SllNode* prev = NULL;
    SllNode* cur = head;
    SllNode* temp = NULL;
    while (cur != NULL) {
        temp = cur->next;
        cur->next = prev;
        prev = cur;
        cur = temp;
    }

    head = prev;
}

SllNode* sum(SllNode* &head1, SllNode* &head2) {
    reverse(head1); 
    reverse(head2);

    SllNode* tracker1 = head1;
    SllNode* tracker2 = head2;
    SllNode* head = NULL;
    SllNode* tail = NULL;
    int out = 0, carry = 0;

    while (tracker1 != NULL || tracker2 != NULL) {
        if (tracker1 != NULL) {
            out += tracker1->data;
            tracker1 = tracker1->next;
        }
        if (tracker2 != NULL) {
            out += tracker2->data;
            tracker2 = tracker2->next;
        }
        out += carry;
        carry = out / 10;
        out = out % 10;
        SllNode* thisNode = new SllNode(out);

        if (head == NULL) {
            head = thisNode;
            tail = thisNode;
        } else {
            tail->next = thisNode;
            tail = thisNode;
        }
        out = 0;
    }

    if (carry > 0) {
        SllNode* thisNode = new SllNode(carry);
        tail->next = thisNode;
        tail = thisNode;
        carry = 0;
    }

    reverse(head);
    reverse(head1);
    reverse(head2);

    return head;
}

int main() {
    
    // add 2 numbers represented by ll
    // basically, each node contains a digit of the number

    SllNode* head1 = NULL;
    SllNode* head2 = NULL;
    SllNode* head = NULL;

    insertAtHead(head1, 4);
    insertAtHead(head1, 3);
    printLL(head1);

    insertAtHead(head2, 0);
    insertAtHead(head2, 3);
    insertAtHead(head2, 2);
    printLL(head2);

    head = sum(head1, head2);
    printLL(head);

    return 0;
}
