#include <iostream>
using namespace std;

struct Node {
    int callId;
    Node* next;
};

struct QueueLL {
    Node *front, *rear;
    QueueLL() { front = rear = nullptr; }
};

bool isEmpty(QueueLL &q) {
    return q.front == nullptr;
}

void enqueue(QueueLL &q, int id) {
    Node* temp = new Node{id, nullptr};
    if (isEmpty(q)) {
        q.front = q.rear = temp;
    } else {
        q.rear->next = temp;
        q.rear = temp;
    }
}

int dequeue(QueueLL &q) {
    if (isEmpty(q)) {
        cout << "No calls in queue.\n";
        return -1;
    }
    Node* temp = q.front;
    int id = temp->callId;
    q.front = q.front->next;
    if (!q.front) q.rear = nullptr;
    delete temp;
    return id;
}

int main() {
    QueueLL q;
    int choice, id;
    do {
        cout << "\n1.New call\n2.Answer call\n3.Exit\n";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter call ID: ";
            cin >> id;
            enqueue(q, id);
            break;
        case 2:
            id = dequeue(q);
            if (id != -1)
                cout << "Answering call " << id << endl;
            break;
        }
    } while (choice != 3);
    return 0;
}
