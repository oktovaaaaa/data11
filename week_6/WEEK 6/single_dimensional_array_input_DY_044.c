#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i;

    int a[10];
    for(i=0; i<10; i++){
        printf("Masukkan nilai array a[%d]: ", i);
        scanf("%d", &a[i]);
    }
    for(i=0; i<10; i++)
    printf("%d\n", a[i]);
system("PAUSE");
return 0;
}