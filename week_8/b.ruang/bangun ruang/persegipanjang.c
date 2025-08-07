#include <stdio.h>

int main() {
    int i, j, width, height;

    printf("Masukkan lebar: ");
    scanf("%d", &width);
    printf("Masukkan tinggi: ");
    scanf("%d", &height);

    for (i = 0; i < height; i++) {
        for (j = 0; j < width; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
// kosong
#include <stdio.h>

int main() {
    int i, j, width, height;

    printf("Masukkan lebar: ");
    scanf("%d", &width);
    printf("Masukkan tinggi: ");
    scanf("%d", &height);

    for (i = 0; i < height; i++) {
        for (j = 0; j < width; j++) {
            if (i == 0 || i == height - 1 || j == 0 || j == width - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}