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

SllNode* floydDetectLoop(SllNode* head) {
    if (head == NULL) return NULL;

    SllNode* fast = head;
    SllNode* slow = head;

    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
        if (fast == NULL) return NULL;
        fast = fast->next;
        if (slow == fast) return slow;
    }

    return NULL;
}

SllNode* startingNodeLoop(SllNode* head) {
    SllNode* ptr1 = head;
    SllNode* ptr2 = floydDetectLoop(head);

    if (ptr2 != NULL) {
        while (ptr1 != ptr2) {
            ptr1 = ptr1->next;
            ptr2 = ptr2->next;
        }
        return ptr1;
    }

    return NULL;
}

int main() {
    
    // detect loop in LL
    // we can maintain a data structure (like map) of visited nodes - O(n) time, O(n) space
    // if constraint like data values are positive, we can multiply with -1 to denote visited node - O(n) time, O(1) space
    // floyd cycle detection - works without constraint having O(n) time, O(1) space
    // IDEA - once both are in loop, distance between them (from Fast to Slow) reduces by 1 unit with each move 

    SllNode* head = new SllNode(10);
    SllNode* node1 = new SllNode(12);
    SllNode* node2 = new SllNode(15);
    SllNode* node3 = new SllNode(22);
    
    head->next = node1;
    node1->next = node2;
    node2->next = node3;
    node3->next = node1;
    cout << (floydDetectLoop(head) == NULL ? "no loop \n" : "loop \n");

    // find starting node of loop in LL
    // get point of intersection from Floyd cycle detection method
    // take fast pointer back to head, now move both pointers with same speed 
    // new point of intersection is starting node of loop

    // proof - let x = dist from head to start of loop
    // y = dist from start of loop to point of intersection from FCD method
    // z = dist from point of intersection of FCD method to start of loop
    // L = length of loop = y + z
    // k = number of loops made by fast pointer before intersecting (>= 1)
    // by IDEA, we can show that slow pointer never completes a loop before intersecting 
    // observe that showing x % L = z is enough
    // distance travelled by fast pointer = 2 * distance travelled by slow pointer
    // x + y + kL = 2(x + y)
    // x = kL - y = (k-1)L + z and hence x % L = z
     
    SllNode* startLoop = startingNodeLoop(head);
    if (startLoop == NULL) cout << "no loop -> no start node \n";
    else cout << startLoop->data << endl;

    // to remove loop, simply point the last node of loop to NULL

    return 0;
}
