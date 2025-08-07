/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Tanggal     :04 Oktober 2024
*/

#include <stdio.h>

int main()
{
    int array1[2][2] = {{1, 2}, {3, 4}};
    int array2[2][2] = {{5, 6}, {7, 8}};
    int hasil[2][2];
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            hasil[i][j] = array1[i][j] + array2[i][j];
        }
    }
    printf("Hasil penjumlahan array:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d ", hasil[i][j]);
        }
        printf("\n");
    }

    return 0;
}
