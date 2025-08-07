#include <stdio.h>
int main (){
    int a, b, c;
    printf("masukkan sebuah angka :");
    scanf("%d", &a);
    for (b = 1, c = a ; b <= a, c >= 1; c--, b++)
    {
        printf("%d,%d", a, b);
    }
}