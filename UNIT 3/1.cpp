#include <iostream>
using namespace std;

struct Node {
    int price;
    Node* next;
};

void recordPrice(Node* &top, int price) {
    Node* temp = new Node{price, top};
    top = temp;
}

bool isEmpty(Node* top) {
    return top == nullptr;
}

int latest(Node* top) {
    if (isEmpty(top)) {
        cout << "No prices recorded.\n";
        return -1;
    }
    return top->price;
}

int removePrice(Node* &top) {
    if (isEmpty(top)) {
        cout << "No prices to remove.\n";
        return -1;
    }
    Node* temp = top;
    int p = temp->price;
    top = top->next;
    delete temp;
    return p;
}

void display(Node* top) {
    cout << "Price history (top to bottom): ";
    while (top) {
        cout << top->price << " ";
        top = top->next;
    }
    cout << endl;
}

int main() {
    Node* top = nullptr;
    int choice, p;
    do {
        cout << "\n1.Record price\n2.Remove latest price\n3.Show latest price\n4.Display all\n5.Exit\n";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter price: ";
            cin >> p;
            recordPrice(top, p);
            break;
        case 2:
            cout << "Removed: " << removePrice(top) << endl;
            break;
        case 3:
            cout << "Latest: " << latest(top) << endl;
            break;
        case 4:
            display(top);
            break;
        }
    } while (choice != 5);
    return 0;
}
