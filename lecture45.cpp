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

// O(n) time, O(1) space

void reverseSll(SllNode* &head) {
    SllNode* tracker1 = head;
    SllNode* tracker2 = NULL;
    SllNode* temp = NULL;

    while (tracker1 != NULL) {
        temp = tracker1->next;
        tracker1->next = tracker2;
        tracker2 = tracker1;
        tracker1 = temp;
    }

    head = tracker2;
}

// O(n) time, O(n) space

void recursiveReverseSll(SllNode* prev, SllNode* cur, SllNode* &head) {
    if (cur == NULL) return;

    if (cur->next == NULL) {
        cur->next = prev;
        head = cur;
    } else {
        recursiveReverseSll(cur, cur->next, head);
        cur->next = prev;
    }
}

int middleElement(SllNode* head) {
    int len = length(head);
    if (len == 0) return -1;

    int pos = len/2;
    for (int i = 0; i < pos; i++) {
        head = head->next;
    }

    return head->data;
}

int optimizedMiddleElement(SllNode* head) {
    if (head == NULL) return -1;
    if (head->next == NULL) return head->data;
    
    SllNode* fast = head;
    SllNode* slow = head;

    while (fast->next != NULL) {
        fast = fast->next;
        if (fast->next != NULL) fast = fast->next;
        slow = slow->next;
    }

    return slow->data;
}

int main() {
    
    // reverse a singly linked list, return the head

    // middle node of a singly linked list
    // in case of even elements, one which is farther from the head

    SllNode* head = NULL;
    
    insertAtHead(head, 10);
    insertAtHead(head, 21);
    insertAtHead(head, 3);
    insertAtHead(head, 2);
    insertAtHead(head, 4); 
    insertAtHead(head, 7);
    printLL(head);

    reverseSll(head);
    printLL(head);
    cout << "middle element is " << middleElement(head) << endl;
    
    recursiveReverseSll(NULL, head, head);
    printLL(head);
    cout << "middle element is " << optimizedMiddleElement(head) << endl;

    return 0;
}
