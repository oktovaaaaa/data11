#include <stdio.h>
#include <stdlib.h>
char i, j;
int main()
{
    for (i = 'A'; i <= 'E'; i++)
    {
        for (j = i; j >= 'A'; j--)
        {
            printf("%c ", j);
        }
        printf("\n");
    }
    return 0;
}