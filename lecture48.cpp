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

void removeDuplicates(SllNode* head) {
    if (head == NULL || head->next == NULL) return;
    SllNode* tracker1 = head;
    SllNode* tracker2 = NULL;
    SllNode* temp = NULL;
    
    while (tracker1 != NULL) {
        tracker2 = tracker1->next;
        while (tracker2 != NULL && tracker2->data == tracker1->data) {
            temp = tracker2;
            tracker2 = tracker2->next;
            delete temp; 
            temp = NULL;
        }
        tracker1->next = tracker2;
        tracker1 = tracker2;
    }
}

int main() {
    
    /*
    // remove duplicates from sorted ll

    SllNode* head = NULL;
    
    insertAtHead(head, 6);
    insertAtHead(head, 5);
    insertAtHead(head, 3);
    insertAtHead(head, 3);
    insertAtHead(head, 3);
    insertAtHead(head, 2);
    insertAtHead(head, 2);
    insertAtHead(head, 1);
    printLL(head);

    removeDuplicates(head);
    printLL(head);
    */

    // remove duplicates from unsorted ll
    // nested for loop approach - TC = O(n^2), SC = O(1)
    // using map to track nodes approach - TC = O(n), SC = O(n) 

    return 0;
}
