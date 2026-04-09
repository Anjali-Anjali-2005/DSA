#include <stdio.h>
#include <string.h>

int main() {
    char str1[50], str2[50];

    // Input strings
    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    // Length
    printf("Length of first string: %lu\n", strlen(str1));

    // Copy
    char copy[50];
    strcpy(copy, str1);
    printf("Copied string: %s\n", copy);

    // Concatenation
    strcat(str1, str2);
    printf("After concatenation: %s\n", str1);

    // Comparison
    if(strcmp(str1, str2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    return 0;
}