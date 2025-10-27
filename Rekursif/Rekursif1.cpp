#include <stdio.h>

// Fungsi rekursif untuk menghitung faktorial
long factorial(long n) {
    if (n <= 1) {
        return 1; // Basis rekursi
    } else {
        return n * factorial(n - 1); // Pemanggilan rekursif
    }
}

int main() {
    long number;

    printf("Masukkan bilangan bulat positif: ");
    scanf("%ld", &number);

    if (number < 0) {
        printf("Faktorial tidak terdefinisi untuk bilangan negatif.\n");
    } else {
        printf("Faktorial dari %ld adalah %ld\n", number, factorial(number));
    }

    return 0;
}