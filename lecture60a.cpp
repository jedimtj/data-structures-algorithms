#include <bits/stdc++.h>
using namespace std;

// generic programming

template <typename T>
class QNode {
    public:
        T data;
        QNode<T>* next = NULL;

        QNode(T data) {
            this->data = data;
        }
};

template <typename T>
class Queue {
    public:
        QNode<T>* front = NULL;
        QNode<T>* rear = NULL;

        void enqueue(T data) {
            QNode<T>* thisNode = new QNode<T>(data);
            if (this->front == NULL) {
                this->front = thisNode;
                this->rear = thisNode;
            } else {
                this->rear->next = thisNode;
                this->rear = thisNode;
            }
        }

        void dequeue() {
            if (this->empty()) cout << "queue is already empty!" << endl;
            else if (this->size() == 1) {
                delete this->front;
                this->front = NULL;
                this->rear = NULL;
            }
            else {
                QNode<T>* temp = this->front->next;
                delete this->front;
                this->front = temp;
            }
        }

        int size() {
            if (this->front == NULL) return 0;
            else {
                QNode<T>* tracker = this->front;
                int count = 1;
                while (tracker != this->rear) {
                    count++;
                    tracker = tracker->next;
                }
                return count;
            }
        }

        bool empty() {
            if (this->front == NULL) return true;
            else return false;
        }

        T getFront() {
            if (this->front != NULL) return this->front->data;
            else return -1;
        }

        T getRear() {
            if (this->rear != NULL) return this->rear->data;
            else return -1;
        }
};

int main() {
    
    // queue - first in first out
    // can be implemented using linked list / array
    // enqueue, pop, front, rear, size, empty

    Queue<char> q;
    q.enqueue('a');
    q.enqueue('b');
    q.enqueue('c');
    cout << q.size() << endl;

    while (!q.empty()) {
        cout << q.getFront() << " " << q.getRear() << endl;
        q.dequeue();
    }

    cout << q.getFront() << " " << q.getRear() << endl;
    q.dequeue();

    return 0;
}
