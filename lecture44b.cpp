#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class DllNode {
    public:
        int data;
        DllNode* prev;
        DllNode* next;

        DllNode(int data) {
            this->data = data;
            this->prev = NULL;
            this->next = NULL;
        }
};

void printForward(DllNode* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

void printBack(DllNode* tail) {
    while (tail != NULL) {
        cout << tail->data << " ";
        tail = tail->prev;
    }
    cout << endl;
}

int length(DllNode* head) {
    int len = 0;
    while (head != NULL) {
        head = head->next;
        len++;
    }
    return len;
}

void insertAt(DllNode* &head, DllNode* &tail, int pos, int data) {
    if (pos < 0) return;
    
    if (head == NULL || tail == NULL) {
        if (pos == 0) {
            DllNode* thisNode = new DllNode(data);
            head = thisNode;
            tail = thisNode;
        }
    } else {
        if (pos == 0) {
            DllNode* thisNode = new DllNode(data);
            thisNode->next = head;
            head->prev = thisNode;
            head = thisNode;
        } else {
            DllNode* tracker = head;
            for (int i = 1; i < pos; i++) {
                if (tracker->next == NULL) return;
                tracker = tracker->next;
            }

            DllNode* thisNode = new DllNode(data);
            if (tracker->next == NULL) {
                thisNode->prev = tail;
                tail->next = thisNode;
                tail = thisNode;
            } else {
                thisNode->prev = tracker;
                thisNode->next = tracker->next;
                tracker->next->prev = thisNode;
                tracker->next = thisNode;
            }
        }
    }
}

void deleteAt(DllNode* &head, DllNode* &tail, int pos) {
    int len = length(head);
    if (pos < 0 || pos >= len) return;

    if (len == 1) {
        if (pos == 0) {
            delete head;
            head = NULL;
            tail = NULL;
        }
    } else if (pos == 0) {
        DllNode* tracker = head;
        head = head->next;
        head->prev = NULL;
        delete tracker;
    } else if (pos == len-1) {
        DllNode* tracker = tail;
        tail = tail->prev;
        tail->next = NULL;
        delete tracker;
    } else {
        DllNode* tracker = head;
        for (int i = 0; i < pos; i++) {
            tracker = tracker->next;
        }
        tracker->prev->next = tracker->next;
        tracker->next->prev = tracker->prev;
        delete tracker;
    }
}

int main() {
    
    // doubly linked list

    DllNode* head = NULL;
    DllNode* tail = NULL;

    insertAt(head, tail, 0, 100);
    printForward(head);
    insertAt(head, tail, 1, 200);
    printForward(head);
    insertAt(head, tail, 0, 300);
    printForward(head);
    insertAt(head, tail, 1, 400);
    printBack(tail);
    insertAt(head, tail, 3, 500);
    printBack(tail);
    insertAt(head, tail, 2, 600);
    printBack(tail);

    deleteAt(head, tail, 0);
    printForward(head);
    deleteAt(head, tail, 4);
    printForward(head);
    deleteAt(head, tail, 2);
    printBack(tail);
    deleteAt(head, tail, 1);
    printBack(tail);

    return 0;
}
