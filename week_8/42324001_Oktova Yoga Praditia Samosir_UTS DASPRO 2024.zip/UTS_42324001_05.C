#include <stdio.h>

int main(){

    printf("Nama Saya Oktova Yoga Praditia Samosir*\n");
    printf("Nim Saya adalah *42324001*\n");
    printf("Prodi Saya adalah *D3 Teknologi Informasi*\n");
    printf("Ini adalah program segitiga bintang yang aneh\n");

    int angka;
    printf("masukkann angka untuk deret: ");
    scanf("%d", &angka);

    if(angka < 1){
        printf("Masukan angka lebih besarr fdari 0\n");
        return 1;
    }

    for (int i = 1; i<= angka; i++){
        char xx = 'A';
        for (int j = 1; j <= i * 2 - 1; j++)
        {
            if (j % 2 == 1){
                printf("*");
            } else {
                printf("%c", xx++);
            }

        }
        printf("\n");
    }
    return 0;
}