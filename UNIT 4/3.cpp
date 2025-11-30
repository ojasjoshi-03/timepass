#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
};

Node* newNode(int x) {
    Node* temp = new Node;
    temp->data = x;
    temp->left = temp->right = nullptr;
    return temp;
}

// Create binary tree in preorder style: -1 means NULL
Node* create() {
    int x;
    cout << "Enter data (-1 for no node): ";
    cin >> x;
    if (x == -1) return nullptr;
    Node* temp = newNode(x);
    cout << "Enter left child of " << x << endl;
    temp->left = create();
    cout << "Enter right child of " << x << endl;
    temp->right = create();
    return temp;
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root) {
    if (!root) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int countLeaves(Node* root) {
    if (!root) return 0;
    if (!root->left && !root->right) return 1;
    return countLeaves(root->left) + countLeaves(root->right);
}

void mirror(Node* root) {
    if (!root) return;
    mirror(root->left);
    mirror(root->right);
    Node* temp = root->left;
    root->left = root->right;
    root->right = temp;
}

int main() {
    Node* root = create();
    cout << "Inorder: ";
    inorder(root);
    cout << "\nPreorder: ";
    preorder(root);
    cout << "\nNumber of leaf nodes: " << countLeaves(root) << endl;
    mirror(root);
    cout << "Inorder after mirror: ";
    inorder(root);
    cout << endl;
    return 0;
}
