#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int key;
    Node* left;
    Node* right;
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

Node* findMin(Node* root) {
    while (root && root->left) root = root->left;
    return root;
}

Node* deleteNode(Node* root, int key) {
    if (!root) return root;
    if (key < root->key) root->left = deleteNode(root->left, key);
    else if (key > root->key) root->right = deleteNode(root->right, key);
    else {
        if (!root->left) {
            Node* temp = root->right;
            delete root;
            return temp;
        } else if (!root->right) {
            Node* temp = root->left;
            delete root;
            return temp;
        } else {
            Node* temp = findMin(root->right);
            root->key = temp->key;
            root->right = deleteNode(root->right, temp->key);
        }
    }
    return root;
}

Node* search(Node* root, int key) {
    if (!root || root->key == key) return root;
    if (key < root->key) return search(root->left, key);
    return search(root->right, key);
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->key << " ";
    inorder(root->right);
}

void levelOrder(Node* root) {
    if (!root) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* temp = q.front(); q.pop();
        cout << temp->key << " ";
        if (temp->left) q.push(temp->left);
        if (temp->right) q.push(temp->right);
    }
}

int main() {
    Node* root = nullptr;
    int choice, key;
    do {
        cout << "\n1.Insert\n2.Delete\n3.Find\n4.Inorder display\n5.Levelwise display\n6.Exit\n";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter key: ";
            cin >> key;
            root = insert(root, key);
            break;
        case 2:
            cout << "Enter key to delete: ";
            cin >> key;
            root = deleteNode(root, key);
            break;
        case 3:
            cout << "Enter key to search: ";
            cin >> key;
            if (search(root, key))
                cout << "Found\n";
            else
                cout << "Not found\n";
            break;
        case 4:
            inorder(root);
            cout << endl;
            break;
        case 5:
            levelOrder(root);
            cout << endl;
            break;
        }
    } while (choice != 6);
    return 0;
}
