/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Deskripsi   :**
Tanggal     :17/09/24
*/

#include <stdio.h>

int main()
{

    int a;
    int b;
    int c;
    int max;

    printf("Nilai pertama : ");
    scanf("%d", &a);
    printf("Nilai kedua : ");
    scanf("%d", &b);
    printf("Nilai ketiga : ");
    scanf("%d", &c);

    max = a;
    if (b > max)
        max = b;
    if (c > max)
        max = c;

    printf("Bilangan maksimum dari %d, %d, dan %d adalah %d\n", a, b, c, max);

    return 0;
}
