#include <iostream>
#include <string>
using namespace std;

struct Faculty {
    int id;
    string name;
    bool occupied;
};

const int TABLE_SIZE = 10;

int hashFunc(int id) {
    return id % TABLE_SIZE;
}

void insertFaculty(Faculty table[], int id, const string &name) {
    int index = hashFunc(id);
    for (int i = 0; i < TABLE_SIZE; i++) {
        int idx = (index + i) % TABLE_SIZE;
        if (!table[idx].occupied) {
            table[idx].id = id;
            table[idx].name = name;
            table[idx].occupied = true;
            return;
        }
    }
    cout << "Table full.\n";
}

int searchFaculty(Faculty table[], int id) {
    int index = hashFunc(id);
    for (int i = 0; i < TABLE_SIZE; i++) {
        int idx = (index + i) % TABLE_SIZE;
        if (!table[idx].occupied) return -1;
        if (table[idx].id == id) return idx;
    }
    return -1;
}

void display(Faculty table[]) {
    cout << "Index\tID\tName\n";
    for (int i = 0; i < TABLE_SIZE; i++) {
        if (table[i].occupied)
            cout << i << "\t" << table[i].id << "\t" << table[i].name << endl;
        else
            cout << i << "\t---\n";
    }
}

int main() {
    Faculty table[TABLE_SIZE];
    for (int i = 0; i < TABLE_SIZE; i++) table[i].occupied = false;

    int choice, id;
    string name;
    do {
        cout << "\n1.Insert\n2.Search\n3.Display\n4.Exit\n";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter ID and Name: ";
            cin >> id >> name;
            insertFaculty(table, id, name);
            break;
        case 2:
            cout << "Enter ID to search: ";
            cin >> id;
            {
                int idx = searchFaculty(table, id);
                if (idx == -1) cout << "Not found.\n";
                else cout << "Found at index " << idx << " Name: " << table[idx].name << endl;
            }
            break;
        case 3:
            display(table);
            break;
        }
    } while (choice != 4);
    return 0;
}
