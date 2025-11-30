#include <iostream>
using namespace std;

void magicOdd(int n, int a[20][20]) {
    int num = 1;
    int i = 0, j = n / 2;
    while (num <= n * n) {
        a[i][j] = num++;
        int newi = (i - 1 + n) % n;
        int newj = (j + 1) % n;
        if (a[newi][newj] != 0) {
            i = (i + 1) % n;
        } else {
            i = newi;
            j = newj;
        }
    }
}

void magicDoublyEven(int n, int a[20][20]) {
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            a[i][j] = n * i + j + 1;
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if ((i % 4 == 0 || i % 4 == 3) && (j % 4 == 0 || j % 4 == 3) ||
                ((i % 4 == 1 || i % 4 == 2) && (j % 4 == 1 || j % 4 == 2))) {
                a[i][j] = n * n + 1 - a[i][j];
            }
        }
    }
}

int main() {
    int n;
    cout << "Enter order of magic square (n): ";
    cin >> n;

    int a[20][20] = {0};

    if (n % 2 == 1) {
        magicOdd(n, a);
    } else if (n % 4 == 0) {
        magicDoublyEven(n, a);
    } else {
        cout << "Magic square construction for singly even (n%2==0 && n%4!=0) not implemented.\n";
        return 0;
    }

    cout << "\nMagic Square:\n";
    int magicSum = n * (n * n + 1) / 2;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }
    cout << "Magic Sum (each row/col/diag) = " << magicSum << endl;
    return 0;
}
