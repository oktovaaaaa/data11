/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Tanggal     :04 Oktober 2024
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, j;
    int **a;
    int r, c;

    printf("Masukkan jumlah baris dan jumlah kolom: ");
    scanf("%d %d", &r, &c);

    printf("Input elemen:\n");
    a = (int **)malloc(r * sizeof(int *));
    for (i = 0; i < r; i++)
    {
        a[i] = (int *)malloc(c * sizeof(int));
    }

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}