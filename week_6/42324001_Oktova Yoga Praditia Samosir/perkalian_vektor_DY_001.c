/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Tanggal     :04 Oktober 2024
*/


#include <stdio.h>

int dot_product(int vector_i[], int vector_j[], int size)
{
    int s = 0;
    for (int k = 0; k < size; k++)
    {
        s += vector_i[k] * vector_j[k];
    }
    return s;
}

int main()
{
    int vector_i[] = {3, 2, 3}; 
    int vector_j[] = {4, 2, 6}; 
    int size = sizeof(vector_i) / sizeof(vector_i[0]); 
    int hasil = dot_product(vector_i, vector_j, size);
    printf("Hasil kali skalar:%d\n", hasil);

    return 0;
}