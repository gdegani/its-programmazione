#include <stdio.h>
#define MAX_READINGS 100

int main(void) {
    float readings[MAX_READINGS];
    int n;
    do {
        printf("Number of readings (1-100): ");
        scanf("%d", &n);
    } while (n < 1 || n > MAX_READINGS);
    float sum = 0;
    for (int i = 0; i < n; i++) {
        printf("Reading %d: ", i + 1);
        scanf("%f", &readings[i]);
        sum += readings[i];
    }
    float average = sum / n;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (readings[i] > average) {
            count++;
        }
    }
    printf("Average: %.1f\n", average);
    printf("Above the average: %d\n", count);
    for (int i = 0; i < n; i++) {
        if (readings[i] > average) {
            printf("%.1f ", readings[i]);
        }
    }
    printf("\n");
    return 0;
}
