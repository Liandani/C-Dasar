#include <iostream>
using namespace std;

int main() {
    int angka;
    int jumlah = 0;

    cout << "Menggunakan perulangan for:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Masukkan angka (negatif untuk berhenti): ";
        cin >> angka;
        if (angka < 0) {
            break; // keluar dari perulangan jika angka negatif
        }
        jumlah += angka;
    }
    cout << "Jumlah total (for): " << jumlah << endl;

    return 0;
} 
