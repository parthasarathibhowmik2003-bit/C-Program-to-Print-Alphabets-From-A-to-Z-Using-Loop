#include <stdio.h>

int main() {
    char ch;

    printf("=== Print Alphabets From A to Z ===\n\n");

    // Print Uppercase Alphabets
    printf("Uppercase Alphabets:\n");
    for (ch = 'A'; ch <= 'Z'; ch++) {
        printf("%c ", ch);
    }

    printf("\n\nLowercase Alphabets:\n");

    // Print Lowercase Alphabets
    for (ch = 'a'; ch <= 'z'; ch++) {
        printf("%c ", ch);
    }

    printf("\n");

    return 0;
}
