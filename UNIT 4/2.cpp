#include <iostream>
using namespace std;

struct Node {
    int key;
    Node *left, *right;
};

Node* newNode(int k) {
    Node* temp = new Node;
    temp->key = k;
    temp->left = temp->right = nullptr;
    return temp;
}

Node* insert(Node* root, int key) {
    if (!root) return newNode(key);
    if (key < root->key) root->left = insert(root->left, key);
    else if (key > root->key) root->right = insert(root->right, key);
    return root;
}

int findMin(Node* root) {
    while (root->left) root = root->left;
    return root->key;
}

int findMax(Node* root) {
    while (root->right) root = root->right;
    return root->key;
}

int main() {
    Node* root = nullptr;
    int n, x;
    cout << "Enter number of nodes: ";
    cin >> n;
    cout << "Enter keys:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        root = insert(root, x);
    }
    cout << "Min = " << findMin(root) << endl;
    cout << "Max = " << findMax(root) << endl;
    return 0;
}
