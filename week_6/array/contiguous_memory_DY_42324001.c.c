#include <stdio.h>
#include <stdlib.h>

int main() 
{
    // Kamus
    // Jika arr[0] disimpan pada alamat x, maka arr[1] disimpan pada alamat x + sizeof(int)
    // Jika arr[2] disimpan pada alamat x + sizeof(int) + sizeof(int)
    // Demikian seterusnya.
    
    int arr[5], i;
    
    // Menampilkan ukuran tipe data int pada compiler yang digunakan
    printf("Size of integer in this compiler is %zu bytes\n", sizeof(int));
    
    // Menampilkan alamat masing-masing elemen array
    for (i = 0; i < 5; i++) 
    {
        // Menggunakan %p untuk menampilkan alamat memori
        printf("Address of arr[%d] is %p\n", i, (void*)&arr[i]);
    }
    
    //system("PAUSE");
    return 0;
}