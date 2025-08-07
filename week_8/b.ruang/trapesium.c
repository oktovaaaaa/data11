#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);

    for (i = 0; i < rows; i++) { // Perbaikan, mulai dari i=0
        for (j = 0; j <= i; j++) { // Penyesuaian untuk membentuk segitiga dari atas ke bawah
            if (j == 0 || j == i || i == rows - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}