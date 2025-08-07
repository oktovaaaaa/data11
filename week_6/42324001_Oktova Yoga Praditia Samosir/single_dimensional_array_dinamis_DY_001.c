/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Tanggal     :04 Oktober 2024
*/

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i; 
    int *a;
    int sz; 

    scanf("%d", &sz);                    
    a = (int *)malloc(sz * sizeof(int)); 
  
    for (i = 0; i < sz; i++)
        printf("%d\n", a[i]);

    system("PAUSE");
    return 0;
}