#include <stdio.h>

int main(void) {
    char label[21], serial[21];
    printf("Label: ");
    scanf("%20s", label);
    int length = 0;
    while (label[length] != '\0') {
        length++;
    }
    for (int i = 0; i < length; i++) {
        serial[i] = label[length - 1 - i];
    }
    serial[length] = '\0';
    printf("Length: %d\n", length);
    printf("Serial number: %s\n", serial);
    return 0;
}
