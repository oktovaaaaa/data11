#include <stdio.h>

int main() {
    int i, j, size;

    printf("Masukkan ukuran kubus: ");
    scanf("%d", &size);

    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}


// versi kosong
#include <stdio.h>

int main() {
    int i, j, size;

    printf("Masukkan ukuran kubus: ");
    scanf("%d", &size);

    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            if (i == 0 || i == size - 1 || j == 0 || j == size - 1) {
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
PENUH 
 #include <stdio.h>

int main() {
    int i, j, width, height;

    printf("Masukkan lebar: ");
    scanf("%d", &width);
    printf("Masukkan tinggi: ");
    scanf("%d", &height);

    for (i = 0; i < height; i++) {        // Loop untuk setiap baris
        for (j = 0; j < width; j++) {     // Loop untuk mencetak karakter pada setiap kolom
            printf("*");
        }
        printf("\n");                     // Pindah ke baris berikutnya
    }

    return 0;
}
*/