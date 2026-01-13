#include <bits/stdc++.h>
using namespace std;

class TwoStack {
    public:
        int* arr = NULL;
        int size = -1;
        int top1 = -1;
        int top2 = -1;

        TwoStack(int size) {
            this->arr = new int[size];
            this->size = size;
            this->top2 = size;
        }

        void push(int stack, int val) {
            if (this->top2 - this->top1 <= 1) cout << "stack overflow" << endl;
            else {
                if (stack == 1) arr[++ this->top1] = val;
                else arr[-- this->top2] = val;
            }
        }

        int pop(int stack) {
            int data = -1;
            if (stack == 1) {
                if (this->top1 < 0) cout << "stack underflow" << endl; 
                else data = this->arr[this->top1 --];
            } else {
                if (this->top2 >= size) cout << "stack underflow" << endl;
                else data = this->arr[this->top2 ++];
            }
            return data;
        }
};

int main() {
    
    // implement 2 stacks in a single array
    
    int size, queries;
    cin >> size >> queries; 
    TwoStack s(size);

    int type, stack, val;
    for (int i = 0; i < queries; i++) {
        cin >> type;
        if (type == 1) { 
            cin >> stack >> val;
            s.push(stack, val);
        } else { 
            cin >> stack;
            cout << s.pop(stack) << endl;
        }
    }

    return 0;
}
