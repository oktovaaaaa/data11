#include <stdio.h>

int main() {
    int i, j, rows, width;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);
    printf("Masukkan lebar: ");
    scanf("%d", &width);

    for (i = 0; i < rows; i++) {         // Loop untuk setiap baris
        for (j = 0; j < i; j++) {        // Mencetak spasi untuk efek miring
            printf(" ");
        }
        for (j = 0; j < width; j++) {    // Mencetak bintang pada tepi luar dan spasi di dalam
            if (i == 0 || i == rows - 1 || j == 0 || j == width - 1) {
                printf("*");             // Mencetak bintang pada tepi luar
            } else {
                printf(" ");             // Mencetak spasi di bagian dalam
            }
        }
        printf("\n");                    // Pindah ke baris berikutnya
    }

    return 0;
}

/*
PENUH

#include <stdio.h>

int main() {
    int i, j, rows, width;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);
    printf("Masukkan lebar: ");
    scanf("%d", &width);

    for (i = 0; i < rows; i++) {         // Loop untuk setiap baris
        for (j = 0; j < i; j++) {        // Mencetak spasi untuk memberi efek miring
            printf(" ");
        }
        for (j = 0; j < width; j++) {    // Mencetak bintang sesuai dengan lebar yang dimasukkan
            printf("*");
        }
        printf("\n");                    // Pindah ke baris berikutnya
    }

    return 0;
}*/