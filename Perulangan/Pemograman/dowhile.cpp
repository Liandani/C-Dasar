#include <iostream>
using namespace std;

int main() {
    int angka;
    int jumlah = 0;

    cout << "Menggunakan perulangan do while:" << endl;
    do {
        cout << "Masukkan angka (negatif untuk berhenti): ";
        cin >> angka;
        if (angka >= 0) {
            jumlah += angka;
        }
    } while (angka >= 0);
    cout << "Jumlah total (do while): " << jumlah << endl;

    return 0;
}