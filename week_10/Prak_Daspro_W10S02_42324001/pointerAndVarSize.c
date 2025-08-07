#include <stdio.h>

int main(int argc, char *argv[])
{

    int var_int = 123455;
    float var_float = 780.478;
    char var_char = 65;

    int *ptr_int = &var_int;
    float *ptr_float = &var_float;
    char *ptr_char = &var_char;

    printf("Ukuran char       : %d\n", sizeof(char));
    printf("Ukuran float      : %d\n", sizeof(float));
    printf("Ukuran integer    : %d\n", sizeof(int));

    printf("Alamat var_char yang ditunjuk ptr_char  : %d\n", (void *)ptr_char);
    printf("Alamat var_float yang ditunjuk ptr_float : %d\n", (void *)ptr_float);
    printf("Alamat var_int yang ditunjuk ptr_int     : %d\n", (void *)ptr_int);

    return 0;
}
