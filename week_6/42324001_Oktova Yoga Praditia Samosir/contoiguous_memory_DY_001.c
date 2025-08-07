/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Tanggal     :04 Oktober 2024
*/

#include <stdio.h>
#include <stdlib.h>
int main()
{
   
    int arr[5], i;
    printf("Size of integer in this comppiler is %u", sizeof(int));
    for (i = 0; i < 5; i++)
        
        printf("Address arr[%d] is %u\n", i, &arr[i]); 
    system("PAUSE");
    return 0;
}