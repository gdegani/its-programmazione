#include <stdio.h>
#define MAX_READINGS 100
#define THRESHOLD 50.0f

int main(void) {
    float readings[MAX_READINGS];
    int n;
    do {
        printf("Number of readings (1-100): ");
        scanf("%d", &n);
    } while (n < 1 || n > MAX_READINGS);
    for (int i = 0; i < n; i++) {
        printf("Reading %d: ", i + 1);
        scanf("%f", &readings[i]);
    }
    printf("Above %.1f:", THRESHOLD);
    for (int i = 0; i < n; i++) {
        if (readings[i] > THRESHOLD) {
            printf(" %.1f", readings[i]);
        }
    }
    printf("\nOthers, reverse order:");
    for (int i = n - 1; i >= 0; i--) {
        if (readings[i] <= THRESHOLD) {
            printf(" %.1f", readings[i]);
        }
    }
    printf("\n");
    return 0;
}
