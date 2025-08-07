/*
Nama:AOktova Yoga Praditia Samosir
Nim:42324001
Prody:D3-TI
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int X, Y;
    int A = 1;
    int B = 1;
    int J = A + B;

    printf("Enter any number to find the Fibonacci sequence : ");
    scanf("%d", &X);

    printf("The Fibonacci sequence is : \n%d, %d, ", A, B);
    for (Y = 3; Y <= X; Y++)
    {
        if (J > 89)
        {
            break;
        }
        printf("%d, ", J);
        A = B;
        B = J;
        J = A + B;
    }

    return 0;
}