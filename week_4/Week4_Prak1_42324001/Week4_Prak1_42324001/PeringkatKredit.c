/*
Nama        :Oktova Yoga Praditia Samosir
NIM         :42324001
Deskripsi   :**
Tanggal     :17/09/24
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    float pokok_utang;
    int masa_tunggakan;
    char peringkat_kredit;

    // Keluaran:
    printf("pokok utang: ");
    scanf("%f", &pokok_utang);
    printf("masa tunggakan: ");
    scanf("%d", &masa_tunggakan);

    // Algoritma:
    if ((pokok_utang <= 100 && masa_tunggakan <= 6) || (pokok_utang > 100 && masa_tunggakan <= 12))
    {
        peringkat_kredit = 'J'; // JADWALKAN
        printf("Peringkat utang anda dijadwalkan (J)\n");
    }
    else
    {
        peringkat_kredit = 'G'; // GAGAL
        printf("Peringkat utang anda digagalkan (G)\n");
    }

    return 0;
}
