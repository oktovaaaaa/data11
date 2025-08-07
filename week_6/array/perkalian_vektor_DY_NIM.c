#include <stdio.h>

int main() {
   
    int i1, i2, i3; 
    int j1, j2, j3; 
    int s;          
    printf("Masukkan elemen-elemen vektor i (i1, i2, i3):\n");
    scanf("%d %d %d", &i1, &i2, &i3);

    printf("Masukkan elemen-elemen vektor j (j1, j2, j3):\n");
    scanf("%d %d %d", &j1, &j2, &j3);

    s = (i1 * j1) + (i2 * j2) + (i3 * j3);

    printf("Hasil perkalian skalar dari vektor i dan vektor j adalah: %d\n", s);

    return 0;
}