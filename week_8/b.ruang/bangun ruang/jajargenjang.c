#include <stdio.h>

int main() {
    int i, j, rows, width;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);
    printf("Masukkan lebar: ");
    scanf("%d", &width);

    for (i = 0; i < rows; i++) {
        // Cetak spasi sesuai dengan nilai i
        for (j = 0; j < i; j++) {
            printf(" ");
        }
        // Cetak bintang atau spasi berdasarkan posisi
        for (j = 0; j < width; j++) {
            // Gunakan ternary untuk menyederhanakan if-else
            printf((i == 0 || i == rows - 1 || j == 0 || j == width - 1) ? "*" : " ");
        }
        printf("\n");
    }

    return 0;
}