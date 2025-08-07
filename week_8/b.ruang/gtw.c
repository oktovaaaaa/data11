#include <stdio.h>

int main() {
    int n;
    printf("masukkan angka: ");
    scanf("%d", &n);
    char b = '*';
    int i, j;

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            for (j = 1; j <= i; j++) {
                if (j % 2 == 0) {
                    printf("%c", b);
                } else {
                    printf("%c", j + 64);
                }
            }
        } else {
            for (j = 1; j <= i; j++) {
                if (j % 2 == 0) {
                    printf("%c", j + 64);
                } else {
                    printf("%c", b);
                }
            }
        }
        printf("\n");
    }
    return 0;
}
