#include <stdio.h>
#include <stdlib.h>

int main() {
    // Kamus
    int i;          // Variabel untuk iterasi
    int *a;         // Deklarasi array dinamis bertipe integer
    int sz;         // Variabel yang menampung ukuran array

    // Membaca ukuran array
    printf("Masukkan ukuran array: ");
    scanf("%d", &sz);

    // Alokasi array secara dinamis
    a = (int*)malloc(sz * sizeof(int));

    // Periksa apakah alokasi memori berhasil
    if (a == NULL) {
        printf("Alokasi memori gagal!\n");
        return 1;
    }

    // Input elemen array dari pengguna
    printf("Masukkan %d elemen untuk array:\n", sz);
    for (i = 0; i < sz; i++) {
        printf("Elemen ke-%d: ", i + 1);
        scanf("%d", &a[i]);
    }

    // Cetak elemen-elemen array
    printf("Isi array yang dimasukkan:\n");
    for (i = 0; i < sz; i++) {
        printf("%d\n", a[i]);
    }

    // Bebaskan memori yang telah dialokasikan
    free(a);

    system("PAUSE");
    return 0;
}
