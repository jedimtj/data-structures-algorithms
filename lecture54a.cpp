#include <bits/stdc++.h>
using namespace std;

class Stackframe {
    public:
        int data;
        Stackframe* down;

        Stackframe(int data) {
            this->data = data;
            this->down = NULL;
        }
};

class Stack {
    public :
        Stackframe* top = NULL;

        void push(int data) {
            Stackframe* thisFrame = new Stackframe(data);
            thisFrame->down = top;
            top = thisFrame;
        }

        int pop() {
            if (top == NULL) return -1;
            else {
                int data = top->data;
                Stackframe* temp = top;
                top = top->down;
                delete temp;
                return data;
            }
        }

        int peek() {
            if (top == NULL) return -1;
            else return top->data;
        }

        int size() {
            int size = 0;
            Stackframe* tracker = top;
            while (tracker != NULL) {
                size++;
                tracker = tracker->down;
            }
            return size;
        }

        bool empty() {
            if (top == NULL) return true;
            else return false;
        }
};

int main() {
    
    // stack - last in first out
    // can be implemented using linked list / array 
    // push, pop, peek, size, empty

    Stack s;
    s.push(22);
    s.push(43);
    s.push(44);

    while (!s.empty()) {
        cout << s.size() << " " << s.peek() << endl;
        s.pop();
    }

    cout << s.pop() << endl;

    return 0;
}
