#include <stdio.h>
#include <string.h>
int main (){
    char username[100];
    char passwword[100];
    char true_username[100] = "Malino";
    char true_paassword[100] = "1234";

    printf("masukkan username :");
    scanf("%s", &username);
    printf("masukkan password :");
    scanf("%s", &passwword);
    if (strcmp(username, true_username) == 0 && strcmp(passwword, true_paassword) == 0)
    {
        printf("login berhasil!");
    }
    else
    {
        printf("ERROR LOGIN!");
    }
    
     
}