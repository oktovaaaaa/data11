/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Tanggal     :04 Oktober 2024
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int baris, kolom;
    printf("Masukkan jumlah baris: ");
    scanf("%d", &baris);
    printf("Masukkan jumlah kolom: ");
    scanf("%d", &kolom);
    int **array = (int **)malloc(baris * sizeof(int *));
    for (int i = 0; i < baris; ++i)
    {
        array[i] = (int *)malloc(kolom * sizeof(int));
    }

    printf("Masukkan elemen array:\n");
    for (int i = 0; i < baris; ++i)
    {
        for (int j = 0; j < kolom; ++j)
        {
            scanf("%d", &array[i][j]);
        }
    }
    printf("Array sebelum penjumlahan:\n");
    for (int i = 0; i < baris; ++i)
    {
        for (int j = 0; j < kolom; ++j)
        {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }
    int jumlah = 0;
    for (int i = 0; i < baris; ++i)
    {
        for (int j = 0; j < kolom; ++j)
        {
            jumlah += array[i][j];
        }
    }
    printf("Jumlah semua elemen: %d\n", jumlah);
    for (int i = 0; i < baris; ++i)
    {
        free(array[i]);
    }
    free(array);

    return 0;
}