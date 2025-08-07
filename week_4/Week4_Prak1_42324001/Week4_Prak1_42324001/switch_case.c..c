/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Deskripsi   :**
Tanggal     :17/09/24
*/

#include <stdio.h>

int main()
{
    char operasi;
    int x, y;
    int hasil;

    printf("Masukkan operasi aritmatika (+, -, *, /): ");
    scanf(" %c", &operasi);

    switch (operasi)
    {
    case '+':
        printf("Masukkan 2 bilangan bulat: \n");
        scanf("%d %d", &x, &y);
        hasil = x + y;
        printf("%d + %d = %d\n", x, y, hasil);
        break;

    case '-':
        printf("Masukkan 2 bilangan bulat: \n");
        scanf("%d %d", &x, &y);
        hasil = x - y;
        printf("%d - %d = %d\n", x, y, hasil);
        break;

    case '*':
        printf("Masukkan 2 bilangan bulat: \n");
        scanf("%d %d", &x, &y);
        hasil = x * y;
        printf("%d * %d = %d\n", x, y, hasil);
        break;

    case '/':
        printf("Masukkan 2 bilangan bulat: \n");
        scanf("%d %d", &x, &y);
        if (y != 0)
        {
            float hasil_bagi = (float)x / y;
            printf("%d / %d = %.2f\n", x, y, hasil_bagi);
        }
        else
        {
            printf("Error: Pembagian dengan nol tidak diperbolehkan.\n");
        }
        break;
    }

    return 0;
}
