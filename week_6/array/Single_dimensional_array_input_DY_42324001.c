// Program yang membuat array satu dimensi dan menerima elemen array dari input user

#include <stdio.h>
#include <stdlib.h>

int main() 
{
    // Kamus
    int i; // variabel untuk iterasi
    int a[10]; // Deklarasi array bertipe integer dan terdiri dari 10 elemen
    
    // Menerima input untuk elemen-elemen array
    for (i = 0; i < 10; i++) {
        printf("Masukkan nilai array a[%d]: ", i);
        scanf("%d", &a[i]);
    }
    
    // Menampilkan elemen-elemen array
    printf("\nIsi dari array adalah:\n");
    for (i = 0; i < 10; i++) {
        printf("%d\n", a[i]);
    }
    
    system("PAUSE");
    return 0;
}