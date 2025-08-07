/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Deskripsi   :**
Tanggal     :17/09/24
*/

#include <stdio.h>

int main()
{
    int x;
    int y;

    printf("Nilai pertama : ");
    scanf("%d", &x);
    printf("Nilai kedua : ");
    scanf("%d", &y);

    /* Menentukan bilangan maksimum*/
    if (x > y)
        printf("Bilangan paling besar adalah: %d\n", x);
    else if (x < y)
        printf("Bilangan paling besar adalah: %d\n", y);
    else if (x = y)
        printf("Kedua bilangan sama besar: %d\n", x);

    return 0;
}