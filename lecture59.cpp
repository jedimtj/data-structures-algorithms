#include <bits/stdc++.h>
using namespace std;

class Stackframe {
    public:
        int data;
        Stackframe* down;
        Stackframe* minReplaced;

        Stackframe(int data) {
            this->data = data;
            this->down = NULL;
            this->minReplaced = NULL;
        }
};

class Stack {
    public :
        Stackframe* top = NULL;
        Stackframe* min = NULL;

        int getMin() {
            if (min == NULL) return -1;
            else return min->data;
        }

        void push(int data) {
            Stackframe* thisFrame = new Stackframe(data);
            thisFrame->down = top;
            top = thisFrame;
            if (!min || data < min->data) {
                thisFrame->minReplaced = min;
                min = thisFrame;
            }
        }

        int pop() {
            if (top == NULL) return -1;
            else {
                if (top == min) min = top->minReplaced;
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
    
    Stack s;
    s.push(13);
    s.push(47);
    cout << s.getMin() << endl;
    cout << s.pop() << endl;
    cout << s.peek() << endl;

    return 0;
}
