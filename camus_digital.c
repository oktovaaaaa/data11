#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX 100 // batas string yang bisa digunakan

// deklarasi fungsi, untuk mencari atau menambahkan data
void input();
void terjemahkan();
void cari();

// input data kedalam file

int main()
{
    int nomor;
    do
    {
        printf("==============MENU===============\n");
        printf("|\t   1. Input Data\t|\n");
        printf("|\t   2. Terjemahkan\t|\n");
        /*  printf("|\t   3. Cari Kata \t|\n"); */
        printf("|\t   3.. Keluar\t\t|\n");
        printf("|\t    \t\t\t|\n");
        printf("|\t     pilihan : \t\t\n|");
        scanf(" %d", &nomor);
        printf("=================================\n");
        switch (nomor)
        {
        case 1:
            input(); // untuk memasukkan data dari scan f
            getchar();
            break;
        case 2:
            terjemahkan(); // File vocab.txt dibuka dalam mode r (read-only).
            // Program meminta pengguna untuk memasukkan sebuah kata.
            getchar();
            break;
            /*  case 3:
                 cari();
                 getchar(); //Keluar dari switch: Ketika program menemukan break, eksekusi langsung keluar dari blok switch, tanpa melanjutkan ke case berikutnya.
                 break; */
        case 3:
           /*  int pilbahasa;
            do
            {
                printf("==============SELECT3===============\n");
                printf("|\t   1. Bahasa Indonesia\t|\n");
                printf("|\t   2. English Languae\t|\n");
                printf("|\t   3. Keluar\t\t|\n");
                printf("|\t     pilihan : \t\t\n|");
                scanf(" %d", &pilbahasa);
                if (pilbahasa == 1)
                {
                    printf("|\t Bahasa indonesia teerpilih \t\t\n|");
                }
                else if (pilbahasa == 2)
                {
                    printf("|\t English Language selected \t\t\n|");
                }
                else if (pilbahasa == 3)
                {
                    printf("|\t Keluar dari meu bahasa \t\t\n|");
                    break;
                }
                else
                {
                    printf("|\t Pilihan Invalid \t\t\n|");
                }
                printf("=================================\n");
            } while(1); 
            break;
 */
    int pilbahasa;
    do
    {
        printf("==============SELECT3===============\n");
        printf("|\t   1. Bahasa Indonesia\t|\n");
        printf("|\t   2. English Language\t|\n");
        printf("|\t   3. Keluar\t\t|\n");
        printf("|\t     pilihan : \t\t\n|");
        scanf(" %d", &pilbahasa);  // Ganti dengan pilbahasa, bukan nomor

        if (pilbahasa == 1)
        {
            printf("|\t Bahasa Indonesia terpilih \t\t\n|");
        }
        else if (pilbahasa == 2)
        {
            printf("|\t English Language selected \t\t\n|");
        }
        else if (pilbahasa == 3)
        {
            printf("|\t Keluar dari menu bahasa \t\t\n|");
            break;  // Ini untuk keluar dari perulangan do-while
        }
        else
        {
            printf("|\t Pilihan Invalid \t\t\n|");
        }
        printf("=================================\n");
    } while(1); // Terus ulangi hingga pilihan 3 dipilih untuk keluar

    break;  // Keluar dari switch-case setelah perulangan selesai

        case 4:
            printf("All Done !!\n");
            getchar();
            break;
        default:
            printf("Pilihan tidak ada\n");
            getchar();
            break;
        }
    } while (nomor != 3); // fungsi nya ini dia tidak akan keluar selagi
    return 0; // tidak menginput angka 4
}

void input() // tidak mengembalikan nilai apapun ke pemanggil
// tetapi dapat mnerima input
{
    FILE *fp; // untuk mendefinisikan pointer ke struktur
    char kata[MAX];
    char arti[MAX];
    char nomor;
    fp = fopen("vocab.txt", "a"); // dibuka dalam  a dan file yang dibuka adalah yang (vocab.txt)
    do                            //  melakukan looping
    {
        printf("Masukkan kata : ");
        scanf("%s", kata);
        printf("Masukkan arti : ");
        scanf("%s", arti);
        fprintf(fp, "%s %s\n", kata, arti); // fungsi f print f disni untuk menambahkan data baru di file fopen
        printf("Apakah anda ingin menginput kata lagi? (y/n) : ");
        scanf(" %c", &nomor);
    } while (nomor == 'y'); // disini jika kita menginput y dia akan melakukan looping
    fclose(fp); // fclose untuk menutup  file yang di buka di fopen
}

void terjemahkan()
{
    FILE *fp; // pointer untuk menyimmopan yang sedang dibuka di fopen
    char kata[MAX];
    char arti[MAX];
    char nomor;
    char kata2[MAX];
    char arti2[MAX];
    fp = fopen("vocab.txt", "r");
    do
    {
        printf("Masukkan kata : ");
        scanf("%s", kata);
        while (fscanf(fp, "%s %s", kata2, arti2) != EOF)
        {
            if (strcmp(kata, kata2) == 0)
            {
                printf("Arti : %s\n", arti2);
            }
        }
        printf("Apakah anda ingin mengulanginya lagi? (y/n) : ");
        scanf(" %c", &nomor);
    } while (nomor == 'y');
    fclose(fp);
}

void cari()
{
    FILE *fp;        // fp: Pointer untuk membaca file.
    char kata[MAX];  // Menyimpan input kata dari pengguna
    char arti[MAX];  // Tidak digunakan (bisa dihapus atau dipakai jika diperlukan)
    char nomor;      // Untuk menyimpan pilihan pengguna (y/n)
    char kata2[MAX]; // Menyimpan kata yang dibaca dari file
    char arti2[MAX]; // Menyimpan arti kata dari file
    fp = fopen("vocab.txt", "r");
    do
    {
        printf("Masukkan kata : ");
        scanf("%s", kata);
        while (fscanf(fp, "%s %s", kata2, arti2) != EOF)
        {
            if (strcmp(kata, kata2) == 0)
            {
                printf("Arti : %s\n", arti2);
            }
        }
        printf("Apakah anda ingin mengulanginya? (y/n) : ");
        scanf(" %c", &nomor);
    } while (nomor == 'y');
    fclose(fp);
}