#include <stdio.h>
#include <string.h>

int main(void) {
    char machine[50];
    printf("Machine name: ");
    scanf("%49s", machine);  // at most 49 characters + '\0'
    int length = strlen(machine);
    printf("%s has %d characters\n", machine, length);
    // A string is an array: one character per index
    printf("Characters:");
    for (int i = 0; i < length; i++) {
        printf(" %c", machine[i]);
    }
    printf("\n");
    // The last character is at index length - 1
    printf("Last character: %c\n", machine[length - 1]);
    return 0;
}
