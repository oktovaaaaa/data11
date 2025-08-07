#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[5], i;
    printf("Ukuran dari tipe data integer pada sistem ini adalah %u byte\n", sizeof(int));
    for (i = 0; i < 5; i++) {
        printf("Alamat dari arr[%d] adalah %p\n", i, &arr[i]);
    }
    system("PAUSE");

    return 0;
}