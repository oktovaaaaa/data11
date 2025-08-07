#include <stdio.h>

int main()
{
    int arr[5] = {2534, 4652, 8476, 2341, 4876};

    printf("Nilai dan alamat memori dari setiap elemen:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("arr[%d] = %d, alamat = %p\n", i, arr[i], (void *)&arr[i]);
    }

    return 0;
}