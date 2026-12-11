#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
};

Node* create() {
    int x;
    cout << "Enter data (-1 for no data): ";
    cin >> x;

    if (x == -1)
        return NULL;

    Node* newNode = new Node();
    newNode->data = x;

    cout << "Enter left child of " << x << endl;
    newNode->left = create();

    cout << "Enter right child of " << x << endl;
    newNode->right = create();

    return newNode;
}

void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int  leafcount(struct Node*p){
     if(p==NULL)
        return 0;
    if(p->left==NULL && p->right==NULL)
          return 1;
    else
        return leafcount(p->left)+leafcount(p->right);
}

int  internalcount(struct Node*p){
    if(p==NULL || (p->left==NULL && p->right==NULL))
       return 0;
    else
        return 1 + internalcount(p->left)+ internalcount(p->right);
}

int totalnodes(Node*p){
    if(p==NULL)
       return 0;
    else
     return 1 + internalcount(p->left)+ internalcount(p->right);
}

int main() {
    Node* root = create();

    cout << "Preorder: ";
    preorder(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPostorder: ";
    postorder(root);
     
    cout<<"\nleafcount : ";
    cout<<leafcount(root);

     cout<<"\ninternalcount : ";
    cout<<internalcount(root);
  
    cout<<"\ntotalnode: ";
    cout<<totalnodes(root);

    return 0;
}