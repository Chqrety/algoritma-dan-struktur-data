#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

class LinkedList {
private:
    Node* head;
    Node* tail;
public:
    LinkedList() : head(NULL), tail(NULL) {}

    void addNode(int x) {
        Node* baru = new Node;
        baru->data = x;
        baru->next = NULL;
        baru->prev = tail;

        if (tail != NULL)
            tail->next = baru;
        else
            head = baru;

        tail = baru;
    }

    void deleteFirst() {
        if (tail == NULL) {
            cout << "List kosong!\n";
            return;
        }

        Node* temp = tail;

        if (head == tail) {
            head = NULL;
            tail = NULL;
        } else {
            tail = tail->prev;
            tail->next = NULL;
        }

        delete temp;
    }

    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "nullptr" << endl;
    }
};

int main() {
    LinkedList list;
    list.addNode(10);
    list.addNode(20);
    list.addNode(30);
    list.display();

    list.deleteFirst();
    list.display();

    return 0;
}
