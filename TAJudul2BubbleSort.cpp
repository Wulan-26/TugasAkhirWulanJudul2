#include <iostream>
using namespace std;

void tukar(int *x, int *y) {
    int z = *x;
    *x = *y;
    *y = z;
}

int main() {
    int n;
    int harga[100];    

    cout << "Masukkan jumlah barang: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Harga: ";
        cin >> harga[i];
    }

    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (harga[j] < harga[j+1]) {
                tukar(&harga[j], &harga[j+1]);
            }
        }
    }

    cout << "Daftar harga barang setelah diurutkan: ";
    for (int i = 0; i < n; i++) {
        cout << harga[i] << " ";
    }

    return 0;
}
