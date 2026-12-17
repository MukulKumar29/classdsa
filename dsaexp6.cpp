
#include <iostream>
using namespace std;

// ------- BST --------//
struct Node {
    int data;
    Node* left;
    Node* right;
};
Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* insert(Node* root, int value) {
    if (root == NULL)
        return createNode(value);
    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    return root;
}
bool search(Node* root, int key) {
    if (root == NULL)
        return false;
    if (root->data == key)
        return true;
    if (key < root->data)
        return search(root->left, key);
    return search(root->right, key);
}
Node* findMin(Node* root) {
    while (root->left != NULL)
        root = root->left;
    return root;
}
Node* deleteNode(Node* root, int key) {
    if (root == NULL)
        return NULL;
    if (key < root->data)
        root->left = deleteNode(root->left, key);
    else if (key > root->data)
        root->right = deleteNode(root->right, key);
    else {
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}
void inorder(Node* root) {
    if (root == NULL)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// ---- TRIE ----
struct TrieNode {
    TrieNode* child[26];
    bool isEnd;
    TrieNode() {
        isEnd = false;
        for (int i = 0; i < 26; i++)
            child[i] = NULL;
    }
};
void insertWord(TrieNode* root, string word) {
    TrieNode* temp = root;
    for (int i = 0; i < word.length(); i++) {
        int index = word[i] - 'a';
        if (temp->child[index] == NULL)
            temp->child[index] = new TrieNode();
        temp = temp->child[index];
    }
    temp->isEnd = true;
}
bool searchWord(TrieNode* root, string word) {
    TrieNode* temp = root;
    for (int i = 0; i < word.length(); i++) {
        int index = word[i] - 'a';
        if (temp->child[index] == NULL)
            return false;
        temp = temp->child[index];
    }
    return temp->isEnd;
}
bool prefixSearch(TrieNode* root, string prefix) {
    TrieNode* temp = root;
    for (int i = 0; i < prefix.length(); i++) {
        int index = prefix[i] - 'a';
        if (temp->child[index] == NULL)
            return false;
        temp = temp->child[index];
    }
    return true;
}

// ----- MAIN -------

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    cout << "----- BST OPERATIONS -----" << endl;
    cout << "Inorder Traversal: ";
    inorder(root);
    int key = 40;
    if (search(root, key))
        cout << "\n" << key << " Found in BST";
    else
        cout << "\n" << key << " Not Found in BST";
    root = deleteNode(root, 30);
    cout << "\nInorder after deletion: ";
    inorder(root);
    TrieNode* trie = new TrieNode();
    cout << "\n\n----- TRIE OPERATIONS -----" << endl;
    insertWord(trie, "apple");
    insertWord(trie, "app");
    insertWord(trie, "apply");
    insertWord(trie, "bat");
    insertWord(trie, "ball");

    cout << "Strings inserted successfully." << endl;

    if (searchWord(trie, "app"))
        cout << "app Found" << endl;
    else
        cout << "app Not Found" << endl;

    if (searchWord(trie, "cat"))
        cout << "cat Found" << endl;
    else
        cout << "cat Not Found" << endl;

    if (prefixSearch(trie, "ap"))
        cout << "Prefix ap Found" << endl;
    else
        cout << "Prefix ap Not Found" << endl;

    if (prefixSearch(trie, "ca"))
        cout << "Prefix ca Found" << endl;
    else
        cout << "Prefix ca Not Found" << endl;

    return 0;
}
