#include <bits/stdc++.h>
using namespace std;

class CircularQueue {
    public:
        int front = 0;
        int size = 0;
        int capacity = -1;
        int* arr = NULL;

        CircularQueue(int capacity) {
            this->capacity = capacity;
            this->arr = new int[capacity];
        }

        void enqueue(int data) {
            if (this->size == capacity) cout << "queue is already full!" << endl;
            else {
                this->arr[(this->front + this->size) % this->capacity] = data;
                size++; 
            }
        }

        void dequeue() {
            if (this->size == 0) cout << "queue is already empty!" << endl;
            else {
                this->front = (this->front + 1) % this->capacity;
                size--;
            }
        }

        bool empty() {
            if (this->size == 0) return true;
            else return false;
        }

        int getFront() {
            if (this->empty()) return -1;
            else return this->arr[this->front];
        }

        int getRear() {
            if (this->empty()) return -1;
            else return this->arr[(this->front + this->size - 1) % this->capacity];
        }

        void print() {
            for (int i = 0; i < this->size; i++) {
                cout << this->arr[(this->front + i) % this->capacity] << " ";
            }
            cout << endl;
        }

        int getSize() {
            return this->size;
        }
};

int main() {
    
    // circular queue
    // avoids wastage of space seen in regular implementation using arrays

    CircularQueue cq(5);
    
    for (int i = 5; i >= 0; i--) {
        cq.enqueue(i);
        cout << cq.getFront() << " " << cq.getRear() << endl;
    }

    while (cq.getSize() > 2) {
        cq.dequeue();
        cq.print();
    }

    for (int i = 7; i <= 10; i++) {
        cq.enqueue(i);
        cout << cq.getFront() << " " << cq.getRear() << endl;
    }

    while (!cq.empty()) {
        cq.dequeue();
        cq.print();
    }

    cq.dequeue();

    return 0;
}
