#include <iostream>
using namespace std;

#define MAX 100

struct Stack {
    int data[MAX];
    int top = -1;

    void push(int val) {
        if (top == MAX - 1) {
            cout << "Stack overflow" << endl;
            return;
        }
        data[++top] = val;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack underflow" << endl;
            return;
        }
        top--;
    }

    int peek() {
        return data[top];
    }

    bool isEmpty() {
        return top == -1;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout << "Top: " << s.peek() << endl;
    s.pop();
    cout << "Top after pop: " << s.peek() << endl;
    return 0;
}
