
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* createTree() {
    int val;
    cout << "Enter data (-1 for NULL): ";
    cin >> val;

    if (val == -1) {
        return NULL;
    }

    Node* root = new Node(val);

    cout << "Enter left child of " << val << endl;
    root->left = createTree();

    cout << "Enter right child of " << val << endl;
    root->right = createTree();

    return root;
}

int countLeaf(Node* root) {
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return countLeaf(root->left) + countLeaf(root->right);
}

int countOneChild(Node* root) {
    if (root == NULL)
        return 0;

    int count = 0;

    if ((root->left == NULL && root->right != NULL) ||
        (root->left != NULL && root->right == NULL)) {
        count = 1;
    }

    return count + countOneChild(root->left)
                 + countOneChild(root->right);
}

int countTwoChild(Node* root) {
    if (root == NULL)
        return 0;

    int count = 0;

    if (root->left != NULL && root->right != NULL)
        count = 1;

    return count + countTwoChild(root->left)
                 + countTwoChild(root->right);
}

int countNodes(Node* root) {
    if (root == NULL)
        return 0;

    return 1 + countNodes(root->left)
             + countNodes(root->right);
}

int height(Node* root) {
    if (root == NULL)
        return 0;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    return 1 + max(leftHeight, rightHeight);
}

int internalcount(Node* root) {
    if (root == NULL ||
       (root->left == NULL && root->right == NULL))
        return 0;

    return 1 + internalcount(root->left)
             + internalcount(root->right);
}

int main() {

    cout << "Create Binary Tree:" << endl;

    Node* root = createTree();

    cout << "Leaf Nodes: " << countLeaf(root) << endl;

    cout << "One Child Nodes: "
         << countOneChild(root) << endl;

    cout << "Two Children Nodes: "
         << countTwoChild(root) << endl;

    cout << "Total Nodes: "
         << countNodes(root) << endl;

    cout << "Height of Tree: "
         << height(root) << endl;

    cout << "Internal Nodes: "
         << internalcount(root) << endl;

    return 0;
}
