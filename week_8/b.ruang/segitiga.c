#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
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

/*
#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Masukkan jumlah baris: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("*");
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
        for (j = 1; j <= i; j++) {
            printf("*");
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
*/ 