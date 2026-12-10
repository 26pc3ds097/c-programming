#include <stdio.h>
#include <stdlib.h>

#define MAX_LEN 105

int main() {
    char ch;
    char s[MAX_LEN];
    char sen[MAX_LEN];

    // 1. Read a single character
    scanf(" %c", &ch);

    // 2. Read a single word/string (stops at whitespace)
    scanf("%s", s);

    // 3. Consume leftover newline and read the full sentence up to '\n'
    scanf(" %[^\n]%*c", sen);

    // Print each on a new line
    printf("%c\n", ch);
    printf("%s\n", s);
    printf("%s\n", sen);

    return 0;
}
