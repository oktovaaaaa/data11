#include <stdio.h>
#include <string.h>

int main() {
    char src[100] = "Hello, World!";
    char dest[100];

    strcpy(dest, src);

    printf("Source: %s\n", src);
    printf("Destination: %s\n", dest);

    return 0;
}


#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "Hello, World!";
    int length;

    length = strlen(str);

    printf("Length of string: %d\n", length);

    return 0;
}

#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "Hello, World!";

    strupr(str);

    printf("Uppercase string: %s\n", str);

    return 0;
}


#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "Hello, World!";

    strlwr(str);

    printf("Lowercase string: %s\n", str);

    return 0;
}


#include <stdio.h>
#include <string.h>

int main() {
    char str1[100] = "Hello";
    char str2[100] = "World";

    if (strcmp(str1, str2) == 0) {
        printf("Strings are equal.\n");
    } else {
        printf("Strings are not equal.\n");
    }

    return 0;
}
