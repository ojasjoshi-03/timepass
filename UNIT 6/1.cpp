#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    string company;
    bool occupied;
    bool deleted;
};

const int TABLE_SIZE = 10;

int hashFunc(int id) {
    return id % TABLE_SIZE;
}

void insertRecord(Student table[], int id, const string &name, const string &company) {
    int index = hashFunc(id);
    for (int i = 0; i < TABLE_SIZE; i++) {
        int idx = (index + i) % TABLE_SIZE;
        if (!table[idx].occupied || table[idx].deleted) {
            table[idx].id = id;
            table[idx].name = name;
            table[idx].company = company;
            table[idx].occupied = true;
            table[idx].deleted = false;
            return;
        }
    }
    cout << "Hash table full, cannot insert.\n";
}

int searchRecord(Student table[], int id) {
    int index = hashFunc(id);
    for (int i = 0; i < TABLE_SIZE; i++) {
        int idx = (index + i) % TABLE_SIZE;
        if (!table[idx].occupied && !table[idx].deleted) return -1;
        if (table[idx].occupied && !table[idx].deleted && table[idx].id == id) return idx;
    }
    return -1;
}

void deleteRecord(Student table[], int id) {
    int idx = searchRecord(table, id);
    if (idx == -1) {
        cout << "Record not found.\n";
        return;
    }
    table[idx].deleted = true;
    cout << "Record deleted.\n";
}

void displayTable(Student table[]) {
    cout << "Index\tID\tName\tCompany\n";
    for (int i = 0; i < TABLE_SIZE; i++) {
        if (table[i].occupied && !table[i].deleted)
            cout << i << "\t" << table[i].id << "\t" << table[i].name << "\t" << table[i].company << endl;
        else
            cout << i << "\t---\n";
    }
}

int main() {
    Student table[TABLE_SIZE];
    for (int i = 0; i < TABLE_SIZE; i++) {
        table[i].occupied = false;
        table[i].deleted = false;
    }

    int choice, id;
    string name, company;
    do {
        cout << "\n1.Insert\n2.Search\n3.Delete\n4.Display\n5.Exit\n";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter ID, Name, Company: ";
            cin >> id >> name >> company;
            insertRecord(table, id, name, company);
            break;
        case 2:
            cout << "Enter ID to search: ";
            cin >> id;
            {
                int idx = searchRecord(table, id);
                if (idx == -1) cout << "Not found.\n";
                else cout << "Found at index " << idx << " Name: " << table[idx].name << " Company: " << table[idx].company << endl;
            }
            break;
        case 3:
            cout << "Enter ID to delete: ";
            cin >> id;
            deleteRecord(table, id);
            break;
        case 4:
            displayTable(table);
            break;
        }
    } while (choice != 5);

    return 0;
}
