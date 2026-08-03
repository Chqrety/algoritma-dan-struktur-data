#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int x) : data(x), left(NULL), right(NULL) {}
};

class BinaryTree {
public:
    Node* root;
    BinaryTree() : root(NULL) {}

    void insert(int x) {
        Node* newNode = new Node(x);
        if (!root) {
            root = newNode;
            return;
        }
        Node* arr[100];
        int idx = 0;
        arr[idx++] = root;
        int i = 0;
        while (i < idx) {
            Node* curr = arr[i++];
            if (!curr->left) {
                curr->left = newNode;
                return;
            } else {
                arr[idx++] = curr->left;
            }
            if (!curr->right) {
                curr->right = newNode;
                return;
            } else {
                arr[idx++] = curr->right;
            }
        }
    }

    void preorder(Node* node) {
        if (!node) return;
        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }
};

int main() {
    BinaryTree tree;
    tree.insert(1);
    tree.insert(2);
    tree.insert(3);
    tree.insert(4);
    tree.insert(5);

    cout << "Preorder traversal: " ;
    tree.preorder(tree.root);
    cout << endl;

    return 0;
}
