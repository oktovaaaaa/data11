#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        for (j = i; j < rows; j++) {
            printf(" ");  // Mencetak spasi untuk membuat bentuk piramida
        }
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("*");  // Mencetak bintang
        }
        printf("\n");
    }

    return 0;
}

/*#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        for (j = i; j < rows; j++) {
            printf(" ");  // Mencetak spasi di sebelah kiri
        }
        for (j = 1; j <= (2 * i - 1); j++) {
            if (j == 1 || j == (2 * i - 1) || i == rows) {
                printf("*");  // Mencetak bintang pada tepi piramida
            } else {
                printf(" ");  // Bagian dalam piramida kosong
            }
        }
        printf("\n");
    }

    return 0;
} 



TERBALIK PENUH 
#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);

    for (i = rows; i >= 1; i--) {
        for (j = rows; j > i; j--) {
            printf(" ");  // Mencetak spasi untuk menjaga bentuk piramida terbalik
        }
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("*");  // Mencetak bintang
        }
        printf("\n");
    }

    return 0;
}

TERBALIK KOSONG 

#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);

    for (i = rows; i >= 1; i--) {
        for (j = rows; j > i; j--) {
            printf(" ");  // Mencetak spasi di sebelah kiri
        }
        for (j = 1; j <= (2 * i - 1); j++) {
            if (j == 1 || j == (2 * i - 1) || i == rows) {
                printf("*");  // Mencetak bintang pada tepi piramida
            } else {
                printf(" ");  // Bagian dalam piramida kosong
            }
        }
        printf("\n");
    }

    return 0;
}

*/