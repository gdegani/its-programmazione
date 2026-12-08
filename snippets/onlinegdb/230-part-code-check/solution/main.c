#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char code[21];
    printf("Part code: ");
    scanf("%20s", code);
    int length = strlen(code);
    int letters = 0, digits = 0, others = 0;
    for (int i = 0; i < length; i++) {
        if (isalpha(code[i])) {
            letters++;
        } else if (isdigit(code[i])) {
            digits++;
        } else {
            others++;
        }
    }
    printf("Length: %d\n", length);
    printf("Letters: %d  Digits: %d  Others: %d\n", letters, digits, others);
    int valid = (length == 6);
    for (int i = 0; i < length && valid; i++) {
        if (i < 2 && !isupper(code[i])) {
            valid = 0;
        }
        if (i >= 2 && !isdigit(code[i])) {
            valid = 0;
        }
    }
    if (valid) {
        printf("Valid code\n");
    } else {
        printf("Invalid code\n");
    }
    return 0;
}
