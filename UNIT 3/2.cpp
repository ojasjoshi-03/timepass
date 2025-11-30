#include <iostream>
using namespace std;

struct Queue {
    int arr[100];
    int front, rear;
    Queue() { front = rear = -1; }
};

bool isEmpty(Queue &q) {
    return q.front == -1;
}

bool isFull(Queue &q) {
    return q.rear == 99;
}

void enqueue(Queue &q, int x) {
    if (isFull(q)) {
        cout << "Queue full.\n";
        return;
    }
    if (isEmpty(q)) q.front = 0;
    q.arr[++q.rear] = x;
}

int dequeue(Queue &q) {
    if (isEmpty(q)) {
        cout << "Queue empty.\n";
        return -1;
    }
    int x = q.arr[q.front];
    if (q.front == q.rear) q.front = q.rear = -1;
    else q.front++;
    return x;
}

void display(Queue &q) {
    if (isEmpty(q)) {
        cout << "Queue empty.\n";
        return;
    }
    cout << "Patients in queue: ";
    for (int i = q.front; i <= q.rear; i++)
        cout << q.arr[i] << " ";
    cout << endl;
}

int main() {
    Queue q;
    int choice, id;
    do {
        cout << "\n1.Check-in patient\n2.Assign patient to doctor\n3.Display waiting patients\n4.Exit\n";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter patient ID: ";
            cin >> id;
            enqueue(q, id);
            break;
        case 2:
            id = dequeue(q);
            if (id != -1)
                cout << "Patient " << id << " assigned to doctor.\n";
            break;
        case 3:
            display(q);
            break;
        }
    } while (choice != 4);
    return 0;
}
