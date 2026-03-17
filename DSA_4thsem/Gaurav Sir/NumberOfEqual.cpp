#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int* a = new int[n];
    int* b = new int[m];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    int i = 0, j = 0;
    long long total = 0;

    while (i < n && j < m) {
        if (a[i] < b[j]) {
            i++;
        } else if (a[i] > b[j]) {
            j++;
        } else {
            int val = a[i];
            int countA = 0, countB = 0;

            while (i < n && a[i] == val) {
                countA++;
                i++;
            }

            while (j < m && b[j] == val) {
                countB++;
                j++;
            }

            total += (long long) countA * countB;
        }
    }

    cout << total << endl;

    delete[] a;
    delete[] b;

    return 0;
}