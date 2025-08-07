/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Deskripsi   :**
Tanggal     :17/09/24
*/

#include <stdio.h>

int main()
{
    // Kamus
    int x;
    // Algoritma
    printf("Masukkan sebuah bilangan bulat : ");
    scanf("%d", &x);
    if (x % 2 == 0)
        printf("%d bilangan genap\n", x);
    else
        printf("%d bilangan ganjil\n", x);

    getchar();
    return 0;
}