/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Deskripsi   :**
Tanggal     :17/09/24
*/

#include <stdio.h>
int main()
{
    // kamus
    float x;
    char z;
    // algoritma
    printf("Masukkan nilai kuliah anda : ");
    scanf("%f", &x);
    if (x > 80)
        z = 'A';
    else if (x >= 65)
        z = 'B';
    else if (x >= 50)
        z = 'C';
    else if (x >= 35)
        z = 'D';
    else
        z = 'E';
    printf("Anda mendapat grade %c\n", z);

    getchar();

    return 0;
}