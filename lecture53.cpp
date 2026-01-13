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

int length(SllNode* tracker) {
    int count = 0;
    while (tracker != NULL) {
        count++;
        tracker = tracker->next;
    }
    return count;
}

SllNode* merge(SllNode* head1, SllNode* head2) {
    SllNode* head = NULL;
    SllNode* tracker = NULL;
    SllNode* selected = NULL;

    while (head1 != NULL && head2 != NULL) {
        if (head1->data <= head2->data) selected = head1;
        else selected = head2;

        if (head == NULL) {
            head = selected;
            tracker = selected;
        } else {
            tracker->next = selected;
            tracker = selected;
        }

        if (selected == head1) head1 = head1->next;
        else head2 = head2->next;
    }

    if (head1 != NULL) tracker->next = head1;
    else tracker->next = head2;

    return head;
}

SllNode* mergeSort(SllNode* head) {
    int len = length(head);

    if (len <= 1) return head;
    if (len == 2) {
        if (head->data > head->next->data) {
            head->next->next = head;
            head = head->next;
            head->next->next = NULL;
        }
        return head;
    }

    int mid = len/2;
    SllNode* tracker1 = head;
    for (int i = 1; i < mid; i++) tracker1 = tracker1->next;
    SllNode* tracker2 = tracker1->next;
    tracker1->next = NULL;

    tracker1 = mergeSort(head);
    tracker2 = mergeSort(tracker2);
    return merge(tracker1, tracker2);
}

int main() {
    
    // merge sort in ll
    // tc = O(nlogn), sc = O(logn)
    // we prefer merge sort in linked list and quick sort in arrays

    /*
    int n, data;
    cin >> n;

    SllNode* head = NULL;
    for (int i = 0; i < n; i++) {
        cin >> data;
        insertAtTail(head, data);
    }
    printLL(head);

    head = mergeSort(head);
    printLL(head);
    */

    return 0;
}
