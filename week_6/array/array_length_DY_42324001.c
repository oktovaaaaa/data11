// Program yang menunjukkan bagaimana menghitung panjang array

#include <stdio.h>
#include <stdlib.h>

int main() 
{
    // Kamus
    int length;
    int a[5]; // Deklarasi array bertipe integer dan terdiri dari 5 elemen

    // Menampilkan ukuran array dalam byte
    printf("Size of array (byte) = %d\n", (int)sizeof(a));

    // Menampilkan ukuran tipe data integer dalam byte
    printf("Size of integer (byte) = %d\n", (int)sizeof(int));

    // Menghitung panjang array
    length = sizeof(a) / sizeof(int);
    printf("Array length = %d\n", length);

    system("PAUSE");
    return 0;
}