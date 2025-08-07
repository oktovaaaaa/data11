#include <stdio.h>
int main()
{
    FILE *fp; // ini untk variabel fp dengan tipe data file 
    if((fp = fopen("readme.txt", "r")) == NULL){
        printf("eror reading file!");
    }
    else{
        puts("successful opening file..."); //fungsi puts sperti printf dengan tambahan \n

    }
    fclose(fp); //harus ditutup lagi dengan fp agar tidak numpuk di memori 
    return 0;
}