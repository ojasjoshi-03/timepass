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

void bubbleSort(DNode* head) {
    if (!head) return;
    bool swapped;
    DNode* ptr;
    do {
        swapped = false;
        ptr = head;
        while (ptr->next) {
            if (ptr->data > ptr->next->data) {
                int t = ptr->data;
                ptr->data = ptr->next->data;
                ptr->next->data = t;
                swapped = true;
            }
            ptr = ptr->next;
        }
    } while (swapped);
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
    int n, x;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        insertEnd(head, x);
    }

    cout << "Original list: ";
    display(head);

    bubbleSort(head);

    cout << "Sorted list: ";
    display(head);

    return 0;
}
