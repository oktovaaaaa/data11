#include <stdio.h>

int array[5] = {100, 200, 300, 400, 500};

int main()
{
    int *pointer;

    printf("Alamat element ke-1 array (&array[0]) = %d\n", &array[0]);
    printf("Alamaat element ke-1 array (array) =%d\n", array);

    pointer = array;
    printf("Alamat element ke-1 array (pointer)=%d\n\n", pointer);

    printf("Element pertama array =%d\n", array[0]);
    printf("Element pertama array =%d\n", *pointer);
}