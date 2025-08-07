#include <stdio.h>

int main()
{
    int input, i;
    int ganjil = 1;
    printf("Nama Saya Oktova Yoga Praditia Samosir*\n");
    printf("Nim Saya adalah *42324001*\n");
    printf("Prodi Saya adalah *D3 Teknologi Informasi*\n");

    printf("Masukann angka: ");
    scanf("%d", &input);

    int decrement = input;
    for (i = 1; i <= 2 * input; i++)
    {
        if (i % 2 == 0)
        {
            printf("%d ", decrement);
            decrement--;
        }
        else
        {
            printf("%d ", ganjil);
            ganjil++;
        }
    }
    printf("\n");
    return 0;
}