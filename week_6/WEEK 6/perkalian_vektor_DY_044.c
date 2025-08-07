#include<stdio.h>
int main(){
    int i[2], j[3];
    int result;
    printf("Masukkan komponen vektor i (i1, i2, i3):\n");
    for (int k = 0; k < 3; k++){
        printf("1[%d]: ", k + 1);
        scanf("%d",&j[k]);
    }
    printf("Masukkan komponen vektor j (j1, j2, j3):\n");
    for(int k = 0; k < 3; k++){
        printf("j[%d]: ", k + 1);
        scanf("%d", &j[k]);

    }
    printf("Hasil perkalian skalar dari vektor i dan vektor adalah: %d\n", result);
    return 0;
}