#include <stdio.h>
#include <string.h>
#define SIZE 20

int main(void) {
    char code[SIZE] = "AB";
    char number[SIZE] = "1234";
    int length = strlen(code);  // characters before '\0'
    printf("Length of %s: %d\n", code, length);
    // Concatenation: at most the free space left
    strncat(code, number, SIZE - strlen(code) - 1);
    printf("Code: %s\n", code);
    // Copy: strncpy does not always add the '\0'
    char copy[SIZE];
    strncpy(copy, code, SIZE - 1);
    copy[SIZE - 1] = '\0';
    printf("Copy: %s\n", copy);
    if (strcmp(code, copy) == 0) {  // 0: equal strings
        printf("Same code\n");
    }
    return 0;
}
