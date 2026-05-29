#include <iostream>
using namespace std;

#define MAX 100

struct Queue {
    int data[MAX];
    int front = 0, back = 0;

    void enqueue(int val) {
        if (back == MAX) {
            cout << "Queue is full" << endl;
            return;
        }
        data[back++] = val;
    }

    void dequeue() {
        if (front == back) {
            cout << "Queue is empty" << endl;
            return;
        }
        front++;
    }

    int peek() {
        return data[front];
    }

    bool isEmpty() {
        return front == back;
    }
};

int main() {
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << "Front: " << q.peek() << endl;
    q.dequeue();
    cout << "Front after dequeue: " << q.peek() << endl;
    return 0;
}
