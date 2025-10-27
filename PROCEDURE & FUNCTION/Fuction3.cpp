#include <iostream>
using namespace std;

// Variabel global
double globalValue = 10.0;

// Function yang mengembalikan nilai
double tambah(double a, double b) {
    return a + b; // Mengembalikan hasil penjumlahan
}

// Function dengan parameter output
void hitung(double input, double &output) {
    double lokalValue = input * 2; // Variabel lokal
    output = lokalValue + globalValue; // Menghitung dan mengubah nilai output
}

// Procedure yang tidak mengembalikan nilai
void tampilkanHasil(double total) {
    cout << "Total: " << total << endl; // Menampilkan hasil
}

int main() {
    double angka, hasilHitung;

    // Input dari pengguna
    cout << "Masukkan angka: ";
    cin >> angka;

    // Memanggil Function untuk menjumlahkan
    double hasilTambah = tambah(angka, globalValue);
    cout << "Hasil penjumlahan: " << hasilTambah << endl;

    // Memanggil Function untuk menghitung dengan parameter output
    hitung(angka, hasilHitung);
    tampilkanHasil(hasilHitung); // Menampilkan hasil

    return 0;
}