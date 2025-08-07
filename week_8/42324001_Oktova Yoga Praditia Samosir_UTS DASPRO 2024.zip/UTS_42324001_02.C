#include <stdio.h>

int main()
{

    printf("Nama Saya Oktova Yoga Praditia Samosir*\n");
    printf("Nim Saya adalah *42324001*\n");
    printf("Prodi Saya adalah *D3 Teknologi Informasi*\n");

    int input;

    printf("Masukan deret : ");
    scanf("%d", &input);

    for (int i = 1; i <= input; i++)
    {
        for (int j = 1; j <= input; j++)
        {
            if (j == 1 || i == 1 || j == (input - i + 1) || i == input || j == i || j == input)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}