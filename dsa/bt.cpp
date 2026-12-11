
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
};

Node *create() {
    int x;

    cout << "Enter data (-1 for no data): ";
    cin >> x;

    if (x == -1) {
        return NULL;
    }

    Node *newNode = new Node();

    newNode->data = x;

    cout << "Enter left child of " << x << endl;
    newNode->left = create();

    cout << "Enter right child of " << x << endl;
    newNode->right = create();

    return newNode;
}

void preorder(Node *root) {
    if (root != NULL) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void Inorder(Node *root) {
    if (root != NULL) {
        Inorder(root->left);
        cout << root->data << " ";
        Inorder(root->right);
    }
}

void postorder(Node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

int main() {

    cout << "Create Binary Tree:" << endl;

    Node *root = create();

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nInorder: ";
    Inorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}
