#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Masukkan jumlah pengulangan: ";
    cin >> n;

    do {
        cout << "saya tidak akan mengulangi lagi" << endl;
        n--;
    } while (n >= 1);

    return 0;
}