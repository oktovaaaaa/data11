/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Deskripsi   :**
Tanggal     :17/09/24
*/
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int x, y, z;
    x = atoi(argv[1]);
    y = atoi(argv[2]);
    z = atoi(argv[3]);
    printf("Nilai x =%d\t Nilai y =%d\t Nilai z= %d\n\n", x, y, z);
    x = (y > 2) && (z < 0);
    printf("Nilai x setelah operasi x=(y>2 && (z<0): %d\n", x);
    x = (y > 2) || (z < 0);
    printf("Nilai x setelah operasi x=(y>2 || (z<0): %d\n", x);
    x = !(y < 0);
    printf("Nilai x setelah operasi x = !(y<0): %d\n", x);
}