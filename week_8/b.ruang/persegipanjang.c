#include <stdio.h>

int main() {
    int i, j, width, height;

    printf("Masukkan lebar: ");
    scanf("%d", &width);
    printf("Masukkan tinggi: ");
    scanf("%d", &height);

    for (i = 0; i < height; i++) {            // Loop untuk setiap baris
        for (j = 0; j < width; j++) {         // Loop untuk mencetak karakter pada setiap kolom
            if (i == 0 || i == height - 1 || j == 0 || j == width - 1) {
                printf("*");                  // Mencetak bintang di tepi luar
            } else {
                printf(" ");                  // Bagian dalam diisi dengan spasi
            }
        }
        printf("\n");                         // Pindah ke baris berikutnya
    }

    return 0;
}