#include <stdio.h>
#include <string.h>

int main(){
    int a = 0, int b = 0, int c = 0;
    char x 
    char nama[100];
    char NIM[100];
    
    char a [] = "Oktova_01";
    char b [] = "42324001";


    /* 
    #include <stdio.h>
#include <string.h>
int main() {
    char str1[] = "hello world";
    char str2[] = "aeiou";
    // Mencari karakter pertama di str1 yang ada dalam str2
    char *result = strpbrk(str1, str2);
    if (result != NULL) {
        printf("Karakter vokal pertama yang ditemukan di '%s' adalah '%c'.\n", str1, *result);
    } else {
        printf("Tidak ditemukan karakter yang cocok.\n");
    }
    return 0;
}
*/

    printf("Nama Saya Oktova Yoga Praditia Samosir*\n");
    printf("Nim Saya adalah *42324001*\n");
    printf("Prodi Saya adalah *D3 Teknologi Informasi*\n");
    printf("Ini adalah program cek password\n");

    printf("Masukan nama anda : ");
    scanf("%s", nama);
    printf("Masukan NIM  anda : ");
    scanf("%s", NIM);

    if (strcmp(nama, a ) == 0 && strcmp(NIM, b ) == 0) {
        printf("Selamat, Anda bisa login\n");
    } else {
        printf("Maaf, Anda tidak bisa login\n");
    }
    return 0;
}