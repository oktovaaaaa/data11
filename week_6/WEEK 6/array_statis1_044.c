#include <stdio.h>

int main() {
    // Deklarasi ukuran array
    int c_size1 = 2;
    int c_size2 = 3;
    int s_size1 = 2;
    int s_size2 = 2;

    // Deklarasi array
    char c_array[c_size1][c_size2];
    short s_array[s_size1][s_size2];

    // Memberikan nilai ke masing-masing elemen c_array
    c_array[0][0] = 'a';
    c_array[0][1] = 'b';
    c_array[0][2] = 'c';
    c_array[1][0] = 'd';
    c_array[1][1] = 'e';
    c_array[1][2] = 'f';

    // Memberikan nilai ke masing-masing elemen s_array
    s_array[0][0] = 9;
    s_array[0][1] = 8;
    s_array[1][0] = 7;
    s_array[1][1] = 6;

    // Mencetak elemen dan alamat memorinya
    printf("c_array[0][0] = %d, &c_array[0][0] = %d\n", c_array[0][0], &c_array[0][0]);
    printf("c_array[1][0] = %d, &c_array[1][0] = %d\n", c_array[1][0], &c_array[1][0]);
    printf("c_array[0][0] = %d, &s_array[0][0] = %d\n", s_array[0][0], &s_array[0][0]);
    printf("c_array[1][0] = %d, &s_array[1][0] = %d\n", s_array[1][0], &s_array[1][0]);

    return 0;
}