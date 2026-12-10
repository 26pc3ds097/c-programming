#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    char s[100];

    // Print "Hello, World!" on the first line
    printf("Hello, World!\n");

    // Read the input line (including spaces) and print it on the next line
    if (fgets(s, sizeof(s), stdin) != NULL) {
        printf("%s", s);
    }

    return 0;
}
