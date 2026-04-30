#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Masukkan jumlah baris: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {          // ubah di sini
        for (int j = 1; j <= i; j++) {
            cout << "1 ";
        }
        cout << endl;
    }

    return 0;
}