/* Untuk terjemahkan mohon menginput dalam bahasa indonesia lalu arti katanya bahasa inggris
agar saat dipanggil hasilnya sesuai di input

Kelompok : 1
Anggota:
Oktova Yoga Praditia Samosir (42324001)
Michelle Sianturi (42324062)
Gresia Delia Silalahi (42324011)

 */


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX 100 

void input();
void cari();
void tampilkan();
void editData();
void hapusData();
void tampilkanDataDenganUrutan();
void cariKata(const char *fileName, const char *kata, int mode);

int main()
{
    int pilihan;
    do
    {
        printf("\n|===========  MENU  ==========|\n");
        printf("|                             |\n");
        printf("|        1. Input Data        |\n");
        printf("|        2. Terjemahkan       |\n");
        printf("|        3. Edit Data         |\n");
        printf("|        4. Tampilkan Data    |\n");
        printf("|        5. Hapus Data        |\n");
        printf("|        6. Keluar            |\n");
        printf("|                             |\n");
        printf("|          Pilihan :          |\n");
        scanf("%d", &pilihan);

        switch (pilihan)
        {
        case 1:
            printf("|=============================|\n");
            input();
            break;
        case 2:
            printf("|=============================|\n");
            cari();
            break;
        case 3:
            printf("|=============================|\n");
            editData();
            break;
        case 4:
            printf("|=============================|\n");
            tampilkanDataDenganUrutan();
            break;
        case 5:
            printf("|=============================|\n");
            hapusData();
            break;
        case 6:
            printf("|=============================|\n");
            printf("Terima Kasih\n");
            break;
        default:
            printf("Pilihan tidak ada\n");
            break;
        }
    } while (pilihan != 6);
    return 0;
}

void input()
{
    FILE *fp;
    char kata[MAX];
    char arti[MAX];
    char pilihan;

    fp = fopen("vocab.txt", "a");
    if (fp == NULL)
    {
        printf("tidak bisa membuka file.\n");
        return;
    }

    do
    {
        printf("Masukkan kata: ");
        scanf("%s", kata);
        printf("Masukkan arti: ");
        scanf("%s", arti);

        if (strlen(kata) > 0 && strlen(arti) > 0)
        {
            fprintf(fp, "%s %s\n", kata, arti);
            printf("Kata berhasil ditambahkan.\n");
        }
        else
        {
            printf("tidak valid.\n");
        }

        printf("Apakah anda ingin menginput kata lagi? (y/n): ");
        scanf(" %c", &pilihan);
    } while (tolower(pilihan) == 'y');

    fclose(fp);
}

void cariKata(const char *fileName, const char *kata, int mode)
{
    FILE *fp;
    char kataFile[MAX], artiFile[MAX];
    int found = 0;

    fp = fopen(fileName, "r");
    if (!fp)
    {
        printf("File tidak ditemukan.\n");
        return;
    }

    while (fscanf(fp, "%s %s", kataFile, artiFile) == 2)
    {
        if ((mode == 1 && strcmp(kata, kataFile) == 0) ||
            (mode == 2 && strcmp(kata, artiFile) == 0))
        {
            printf("Hasil terjemahan: %s\n", (mode == 1) ? artiFile : kataFile);
            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("Kata tidak ditemukan.\n");
    }

    fclose(fp);
}

void cari()
{
    char kata[MAX];
    int pilihan;

    do
    {
        printf("\n========== Pilih Bahasa ========\n");
        printf("|      1. Indonesia - Inggris   |\n");
        printf("|      2. Inggris - Indonesia   |\n");
        printf("|      3. Kembali               |\n");
        printf("|            Pilihan:           ");
        scanf("%d", &pilihan);
        printf("|===============================|\n");

        if (pilihan == 1 || pilihan == 2)
        {
            printf("\nMasukkan kata: ");
            scanf("%s", kata);
            cariKata("vocab.txt", kata, pilihan);
        }
        else if (pilihan != 3)
        {
            printf("\nPilihanm tidak valid.\n");
        }
    } while (pilihan != 3);
}

void editData()
{
FILE *fp, *tempFile;
    char kata[MAX], kataFile[MAX], artiFile[MAX], kataBaru[MAX], artiBaru[MAX];
    int found = 0;

    fp = fopen("vocab.txt", "r");
    if (fp == NULL)
    {
        printf("Data tidak ditemukan.\n");
        return;
    }

    tempFile = fopen("temp.txt", "w");
    if (tempFile == NULL)
    {
        printf("Tidak valid.\n");
        fclose(fp);
        return;
    }

    printf("Masukkan kata yang ingin diedit: ");
    scanf("%s", kata);

    while (fscanf(fp, "%s %s", kataFile, artiFile) == 2)
    {
        if (strcmp(kata, kataFile) == 0)
        {
            printf("Masukkan kata baru: ");
            scanf("%s", kataBaru);
            if (strlen(kataBaru) > 0)
            {
                strcpy(kataFile, kataBaru);
            }
            printf("Masukkan arti baru: ");
            scanf("%s", artiBaru);
            if (strlen(artiBaru) > 0)
            {
                strcpy(artiFile, artiBaru);
            }
            found = 1;
        }
        fprintf(tempFile, "%s %s\n", kataFile, artiFile);
    }

    if (!found)  
    {
        printf("Kata tidak ditemukan. Masukkan data baru:\n");
        printf("Kata baru: ");
        scanf("%s", kataBaru);
        printf("Arti baru: ");
        scanf("%s", artiBaru);
        fprintf(tempFile, "%s %s\n", kataBaru, artiBaru); 
        printf("Data baru berhasil ditambahkan.\n");
    }
    else
    {
        printf("Data berhasil diedit.\n");
    }

    fclose(fp);
    fclose(tempFile);

    
    remove("vocab.txt");
    rename("temp.txt", "vocab.txt");
}

void tampilkanDataDenganUrutan()
{
    FILE *fp;
    char kata[MAX][MAX], arti[MAX][MAX];
    int i = 0, j, pilihan;
    fp = fopen("vocab.txt", "r");
    if (fp == NULL)
    {
        printf("Belum ada data yang diinput.\n");
        return;
    }

    
    while (fscanf(fp, "%s %s", kata[i], arti[i]) == 2) 
    {
        i++;
    }
    fclose(fp);

    if (i == 0)  
    {
        printf("Tidak ada data yang bisa ditampilkan.\n");
        return;
    }

    do
    {
        printf("==== Pilih urutan data ====\n");
        printf("|      1. Ascending        |\n");
        printf("|      2. Descending       |\n");
        printf("|      3. Kembali          |\n");
        printf("|         Pilihan: ");
        scanf("%d", &pilihan);
        printf("|==========================|\n");

        if (pilihan == 1 || pilihan == 2)
        {
            for (j = 0; j < i - 1; j++)
            {
                for (int k = j + 1; k < i; k++)
                {
                    if ((pilihan == 1 && strcmp(kata[j], kata[k]) > 0) ||
                        (pilihan == 2 && strcmp(kata[j], kata[k]) < 0))
                    {
                        
                        char temp[MAX];
                        strcpy(temp, kata[j]);
                        strcpy(kata[j], kata[k]);
                        strcpy(kata[k], temp);

                        strcpy(temp, arti[j]);
                        strcpy(arti[j], arti[k]);
                        strcpy(arti[k], temp);
                    }
                }
            }

            printf("\nData dalam urutan %s:\n", (pilihan == 1) ? "Ascending" : "Descending");
            for (j = 0; j < i; j++)
            {
                printf("%s | %s\n", kata[j], arti[j]);
                printf("------------------\n");
            }
        }
        else if (pilihan == 3)
        {
            printf("Kembali ke menu sebelumnya.\n");
        }
        else
        {
            printf("Pilihan tidak valid.\n");
        }
    } while (pilihan != 3);
}


void hapusData()
{
    FILE *fp, *tempFile;
    char kata[MAX], kataFile[MAX], artiFile[MAX];
    int found = 0;

    fp = fopen("vocab.txt", "r");
    if (fp == NULL)
    {
        printf("Data tidak ditemukan\n");
        return;
    }

    tempFile = fopen("temp.txt", "w");
    if (tempFile == NULL)
    {
        printf("File kosong\n");
        fclose(fp);
        return;
    }

    printf("Masukkan kata yang ingin dihapus: ");
    scanf("%s", kata);

    while (fscanf(fp, "%s %s", kataFile, artiFile) == 2)
    {
        if (strcmp(kata, kataFile) != 0)
        {
            fprintf(tempFile, "%s %s\n", kataFile, artiFile);
        }
        else
        {
            found = 1;
        }
    }

    if (!found)
    {
        printf("Kata tidak valid.\n");
    }
    else
    {
        printf("Data berhasil dihapus.\n");
    }

    fclose(fp);
    fclose(tempFile);

    remove("vocab.txt");
    rename("temp.txt", "vocab.txt");
}