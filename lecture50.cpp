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

int length(SllNode* head) {
    int len = 0;
    while (head != NULL) {
        len++;
        head = head->next;
    }
    return len;
}

bool isPalindrome(SllNode* head) {
    int len = length(head);

    if (len <= 1) return true;
    if (len == 2) return (head->data == head->next->data);

    int mid = len/2, sum = 0;

    if (len % 2 == 0) {
        for (int i = 0; i < mid; i++) {
            sum += head->data;
            head = head->next;
        }
        for (int i = mid; i < len; i++) {
            sum -= head->data;
            head = head->next;
        }
    } else {
        for (int i = 0; i < mid; i++) {
            sum += head->data;
            head = head->next;
        }
        head = head->next;
        for (int i = mid+1; i < len; i++) {
            sum -= head->data;
            head = head->next;
        }
    }

    if (sum == 0) return true;
    return false;
}

int main() {
    
    // check if singly linked list is palindromic 
    // need to do in O(n) time, O(1) space
    // another approach - reverse second half (after middle) of ll in place, check if it is same as first half
    
    SllNode* head = NULL;
    
    insertAtHead(head, 10);
    insertAtHead(head, 21);
    insertAtHead(head, 3);
    insertAtHead(head, 3);
    insertAtHead(head, 21); 
    insertAtHead(head, 10);
    printLL(head);

    cout << (isPalindrome(head) ? "palindrome \n" : "not palindrome \n");

    return 0;
}
