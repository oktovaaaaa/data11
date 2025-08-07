#include <stdio.h>
#include <stdlib.h>

int main(){
    char *filename = "UTS-001.txt";
    FILE *f;
    char input[100];
    int i;

    if((f = fopen(filename, "w")) == NULL){
        puts("File cannot be opened!");
        exit(1);
    }
    else{
        for(i = 0; i < 8; i++){
            printf("Data ke-%d\n", i+1);
            printf("Masukkan NIM|NAMA|MATKUL|SCORE: ");
            fgets(input, sizeof(input), stdin);
            fprintf(f, "%s", input);
        }
    }
    fclose(f);
    return 0;
}