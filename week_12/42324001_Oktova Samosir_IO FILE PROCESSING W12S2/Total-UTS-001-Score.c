#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char *filename = "UTS-001.txt";
    FILE *f;
    char line[100];
    char *token;
    float nilai, total = 0;
    int count = 0;
    int i;

    f = fopen(filename, "r");
    if(f == NULL){
        puts("Error membuka file!");
        exit(1);
    }

    while(fgets(line, sizeof(line), f) != NULL){
        token = strtok(line, "|");
        for(i = 0; i < 4; i++){
            if(i == 3){  // Token ke-4 (SCORE)
                nilai = atof(token);
                total += nilai;
                count++;
            }
            token = strtok(NULL, "|");
        }
    }

    printf("Rata-rata nilai dari %d data adalah: %.2f\n", count, total/count);
    fclose(f);
    return 0;
}