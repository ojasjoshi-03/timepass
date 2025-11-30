#include <iostream>
using namespace std;

struct Node {
    int coeff;
    int exp;
    Node* next;
};

Node* createNode(int c, int e) {
    Node* temp = new Node;
    temp->coeff = c;
    temp->exp = e;
    temp->next = nullptr;
    return temp;
}

void insertTerm(Node* &head, int c, int e) {
    Node* temp = createNode(c, e);
    if (!head || head->exp < e) {
        temp->next = head;
        head = temp;
        return;
    }
    Node* curr = head;
    Node* prev = nullptr;
    while (curr && curr->exp > e) {
        prev = curr;
        curr = curr->next;
    }
    if (curr && curr->exp == e) {
        curr->coeff += c;
        delete temp;
    } else {
        prev->next = temp;
        temp->next = curr;
    }
}

Node* addPoly(Node* p1, Node* p2) {
    Node* result = nullptr;
    while (p1 && p2) {
        if (p1->exp == p2->exp) {
            insertTerm(result, p1->coeff + p2->coeff, p1->exp);
            p1 = p1->next;
            p2 = p2->next;
        } else if (p1->exp > p2->exp) {
            insertTerm(result, p1->coeff, p1->exp);
            p1 = p1->next;
        } else {
            insertTerm(result, p2->coeff, p2->exp);
            p2 = p2->next;
        }
    }
    while (p1) {
        insertTerm(result, p1->coeff, p1->exp);
        p1 = p1->next;
    }
    while (p2) {
        insertTerm(result, p2->coeff, p2->exp);
        p2 = p2->next;
    }
    return result;
}

void displayPoly(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->coeff << "x^" << temp->exp;
        temp = temp->next;
        if (temp) cout << " + ";
    }
    cout << endl;
}

int main() {
    Node *p1 = nullptr, *p2 = nullptr;
    int n, c, e;

    cout << "Enter number of terms in first polynomial: ";
    cin >> n;
    cout << "Enter coeff and exp in descending order of exponent:\n";
    for (int i = 0; i < n; i++) {
        cin >> c >> e;
        insertTerm(p1, c, e);
    }

    cout << "Enter number of terms in second polynomial: ";
    cin >> n;
    cout << "Enter coeff and exp in descending order of exponent:\n";
    for (int i = 0; i < n; i++) {
        cin >> c >> e;
        insertTerm(p2, c, e);
    }

    cout << "\nPolynomial 1: ";
    displayPoly(p1);
    cout << "Polynomial 2: ";
    displayPoly(p2);

    Node* sum = addPoly(p1, p2);
    cout << "Sum: ";
    displayPoly(sum);

    return 0;
}
