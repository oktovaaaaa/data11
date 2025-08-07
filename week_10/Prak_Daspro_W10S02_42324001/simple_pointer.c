#include <stdio.h>

int a_var = 10;
int *a_ptr;

int main()
{
    a_ptr = &a_var;

    printf("\nAkses memori ditunjuk a_ptr (alamat) = %p", (void *)a_ptr);
    printf("\nAkses memori a_var (alamat) = %p\n", (void *)&a_var);

    printf("\nAkses langsung (a_var)     : a_var = %d", a_var);
    printf("\nAkses tak langsung (*a_ptr) : a_var = %d\n", *a_ptr);

    return 0;
}
