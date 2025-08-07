#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);

    for (i = rows; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i || i == rows) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
// kosong
#include <stdio.h>

int main (){

    int i, j, rows, base;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);
    printf("Masukkan panjang dasar: ");
    scanf("%d", &base);

    for (i = 0; i < rows; i++) {
        for (j = 0; j < base - i; j++) {
            if (i == 0 || i == rows - 1 || j == 0 || j == base - i - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
