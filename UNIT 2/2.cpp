#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode *prev, *next;
};

DNode* createNode(int x) {
    DNode* temp = new DNode;
    temp->data = x;
    temp->prev = temp->next = nullptr;
    return temp;
}

void insertBeginning(DNode* &head, int x) {
    DNode* temp = createNode(x);
    if (!head) {
        head = temp;
        return;
    }
    temp->next = head;
    head->prev = temp;
    head = temp;
}

void insertEnd(DNode* &head, int x) {
    DNode* temp = createNode(x);
    if (!head) {
        head = temp;
        return;
    }
    DNode* curr = head;
    while (curr->next) curr = curr->next;
    curr->next = temp;
    temp->prev = curr;
}

void insertAfter(DNode* head, int key, int x) {
    DNode* curr = head;
    while (curr && curr->data != key) curr = curr->next;
    if (!curr) {
        cout << "Key not found\n";
        return;
    }
    DNode* temp = createNode(x);
    temp->next = curr->next;
    temp->prev = curr;
    if (curr->next) curr->next->prev = temp;
    curr->next = temp;
}

void deleteBeginning(DNode* &head) {
    if (!head) return;
    DNode* temp = head;
    head = head->next;
    if (head) head->prev = nullptr;
    delete temp;
}

void deleteEnd(DNode* &head) {
    if (!head) return;
    if (!head->next) {
        delete head;
        head = nullptr;
        return;
    }
    DNode* curr = head;
    while (curr->next) curr = curr->next;
    curr->prev->next = nullptr;
    delete curr;
}

void deleteKey(DNode* &head, int key) {
    if (!head) return;
    if (head->data == key) {
        deleteBeginning(head);
        return;
    }
    DNode* curr = head;
    while (curr && curr->data != key) curr = curr->next;
    if (!curr) {
        cout << "Key not found\n";
        return;
    }
    curr->prev->next = curr->next;
    if (curr->next) curr->next->prev = curr->prev;
    delete curr;
}

void display(DNode* head) {
    DNode* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    DNode* head = nullptr;
    int choice, x, key;
    do {
        cout << "\n1.Insert at beginning\n2.Insert at end\n3.Insert after key\n";
        cout << "4.Delete beginning\n5.Delete end\n6.Delete key\n7.Display\n8.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter data: ";
            cin >> x;
            insertBeginning(head, x);
            break;
        case 2:
            cout << "Enter data: ";
            cin >> x;
            insertEnd(head, x);
            break;
        case 3:
            cout << "Enter key and data: ";
            cin >> key >> x;
            insertAfter(head, key, x);
            break;
        case 4:
            deleteBeginning(head);
            break;
        case 5:
            deleteEnd(head);
            break;
        case 6:
            cout << "Enter key: ";
            cin >> key;
            deleteKey(head, key);
            break;
        case 7:
            display(head);
            break;
        case 8:
            break;
        default:
            cout << "Invalid choice\n";
        }
    } while (choice != 8);
    return 0;
}
