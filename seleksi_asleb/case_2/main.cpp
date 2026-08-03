#include <iostream>
using namespace std;

class Stack {
private:
    static const int MAX = 100;
    int arr[MAX];
    int top;
public:
    Stack() : top(-1) {}

    void push(int x) {
        if (top >= MAX - 1) {
            cout << "Stack penuh!" << endl;
            return;
        }
        arr[++top] = x;

        cout << x << " pushed into stack" << endl;
    }

    int pop() {
        if (top < 0) {
            cout << "Stack kosong!" << endl;
            return -1;
        }
        return arr[top--];
    }

    int peek() {
        if (top < 0) {
            cout << "Stack kosong!" << endl;
            return -1;
        }
        return arr[top];
    }
};

int main() {
    Stack stack;
    stack.push(10);
    stack.push(20);
    stack.push(30);
    cout << stack.pop() << " popped from stack" << endl;
    cout << "Top element is " << stack.peek() << endl;
    return 0;
}
