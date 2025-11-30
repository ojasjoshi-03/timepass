#include <iostream>
using namespace std;

void bubbleSort(int a[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        bool swapped = false;
        cout << "\nPass " << pass + 1 << ":\n";
        for (int i = 0; i < n - 1 - pass; i++) {
            if (a[i] > a[i + 1]) {
                int temp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temp;
                swapped = true;
            }
            for (int k = 0; k < n; k++)
                cout << a[k] << " ";
            cout << endl;
        }
        if (!swapped) break;
    }
}

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    int marks[100];
    cout << "Enter previous year marks:\n";
    for (int i = 0; i < n; i++)
        cin >> marks[i];

    bubbleSort(marks, n);

    cout << "\nFinal sorted marks (highest first):\n";
    for (int i = n - 1; i >= 0; i--)
        cout << marks[i] << " ";

    cout << "\nAssign roll numbers: topper gets roll 1, etc.\n";
    return 0;
}
