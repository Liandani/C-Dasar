#include <iostream>
using namespace std;

// Function yang mengembalikan nilai
int kuadrat(int angka) {
    return angka * angka; // Mengembalikan hasil kuadrat
}

int main() {
    int angka;

    // Input dari pengguna
    cout << "Masukkan angka: ";
    cin >> angka;

    // Memanggil Function untuk menghitung kuadrat
    int hasilKuadrat = kuadrat(angka);
    cout << "Kuadrat dari " << angka << " adalah: " << hasilKuadrat << endl;

    return 0;
}