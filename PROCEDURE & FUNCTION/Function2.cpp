#include <iostream>
using namespace std;

// Procedure yang tidak mengembalikan nilai
void tampilkanPesan(string pesan) {
    cout << "Pesan: " << pesan << endl; // Menampilkan pesan
}

int main() {
    string pesan;

    // Input dari pengguna
    cout << "Masukkan pesan: ";
    getline(cin, pesan); // Menggunakan getline untuk membaca string dengan spasi

    // Memanggil Procedure untuk menampilkan pesan
    tampilkanPesan(pesan);

    return 0;
}