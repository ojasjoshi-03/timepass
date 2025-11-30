#include <iostream>
#include <string>
using namespace std;

struct Node {
    int prn;
    string name;
    Node* next;
};

void addPresident(Node* &head, int prn, const string &name) {
    Node* temp = new Node{prn, name, head};
    head = temp;
}

void addSecretary(Node* &head, int prn, const string &name) {
    Node* temp = new Node{prn, name, nullptr};
    if (!head) {
        head = temp;
        return;
    }
    Node* curr = head;
    while (curr->next) curr = curr->next;
    curr->next = temp;
}

void addMember(Node* &head, int prn, const string &name) {
    if (!head) {
        addPresident(head, prn, name);
        return;
    }
    Node* temp = new Node{prn, name, nullptr};
    Node* curr = head;
    while (curr->next && curr->next->next) curr = curr->next;
    temp->next = curr->next;
    curr->next = temp;
}

void deletePresident(Node* &head) {
    if (!head) return;
    Node* temp = head;
    head = head->next;
    delete temp;
}

void deleteSecretary(Node* &head) {
    if (!head) return;
    if (!head->next) {
        delete head;
        head = nullptr;
        return;
    }
    Node* curr = head;
    while (curr->next->next) curr = curr->next;
    delete curr->next;
    curr->next = nullptr;
}

void deleteMember(Node* &head, int prn) {
    if (!head) return;
    if (head->prn == prn) {
        deletePresident(head);
        return;
    }
    Node* curr = head;
    while (curr->next && curr->next->prn != prn) curr = curr->next;
    if (!curr->next) return;
    Node* temp = curr->next;
    curr->next = temp->next;
    delete temp;
}

int countMembers(Node* head) {
    int count = 0;
    while (head) {
        count++;
        head = head->next;
    }
    return count;
}

void display(Node* head) {
    cout << "Club Members:\n";
    while (head) {
        cout << "PRN: " << head->prn << " Name: " << head->name << endl;
        head = head->next;
    }
}

Node* concatenate(Node* head1, Node* head2) {
    if (!head1) return head2;
    Node* curr = head1;
    while (curr->next) curr = curr->next;
    curr->next = head2;
    return head1;
}

void reverseList(Node* &head) {
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;
    while (curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

Node* searchPRN(Node* head, int prn) {
    while (head) {
        if (head->prn == prn) return head;
        head = head->next;
    }
    return nullptr;
}

void sortByPRN(Node* &head) {
    if (!head || !head->next) return;
    bool swapped;
    do {
        swapped = false;
        Node* curr = head;
        while (curr->next) {
            if (curr->prn > curr->next->prn) {
                swap(curr->prn, curr->next->prn);
                swap(curr->name, curr->next->name);
                swapped = true;
            }
            curr = curr->next;
        }
    } while (swapped);
}

int main() {
    Node *divA = nullptr, *divB = nullptr;
    int choice, prn;
    string name;

    do {
        cout << "\n1.Add President\n2.Add Secretary\n3.Add Member\n4.Delete President\n5.Delete Secretary\n6.Delete Member\n7.Count\n8.Display\n9.Reverse\n10.Search by PRN\n11.Sort by PRN\n12.Concatenate two divisions\n13.Exit\n";
        cout << "Enter choice (operating on Division A): ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter PRN and Name: ";
            cin >> prn >> name;
            addPresident(divA, prn, name);
            break;
        case 2:
            cout << "Enter PRN and Name: ";
            cin >> prn >> name;
            addSecretary(divA, prn, name);
            break;
        case 3:
            cout << "Enter PRN and Name: ";
            cin >> prn >> name;
            addMember(divA, prn, name);
            break;
        case 4:
            deletePresident(divA);
            break;
        case 5:
            deleteSecretary(divA);
            break;
        case 6:
            cout << "Enter PRN to delete: ";
            cin >> prn;
            deleteMember(divA, prn);
            break;
        case 7:
            cout << "Total members: " << countMembers(divA) << endl;
            break;
        case 8:
            display(divA);
            break;
        case 9:
            reverseList(divA);
            break;
        case 10:
            cout << "Enter PRN to search: ";
            cin >> prn;
            if (searchPRN(divA, prn))
                cout << "Member found.\n";
            else
                cout << "Not found.\n";
            break;
        case 11:
            sortByPRN(divA);
            break;
        case 12:
            cout << "Building Division B (enter 3 members)\n";
            for (int i = 0; i < 3; i++) {
                cout << "Enter PRN and Name: ";
                cin >> prn >> name;
                addMember(divB, prn, name);
            }
            divA = concatenate(divA, divB);
            cout << "After concatenation:\n";
            display(divA);
            break;
        case 13:
            break;
        default:
            cout << "Invalid choice\n";
        }
    } while (choice != 13);

    return 0;
}
