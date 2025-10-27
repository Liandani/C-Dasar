#include <iostream>
using namespace std;

int main() {
    int angka;
    int jumlah = 0;

    cout << "Menggunakan perulangan while:" << endl;
    cout << "Masukkan angka (negatif untuk berhenti): ";
    cin >> angka;
    while (angka >= 0) {
        jumlah += angka;
        cout << "Masukkan angka (negatif untuk berhenti): ";
        cin >> angka;
    }
    cout << "Jumlah total (while): " << jumlah << endl;

    return 0;
}