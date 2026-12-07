#include <stdio.h>

int main(void)
{
    // 1. Sum of the first N numbers
    int n = 10;
    int sum;
    for (int i = 1; i <= n; i++) {
        sum = sum + i;
    }
    printf("Sum: %d\n", sum);

    // 2. Print numbers from 1 to 10
    for (int i = 0; i <= 10; i++) {
        printf("%d ", i);
    }
    printf("\n");

    // 3. Count down to zero
    int count = 10;
    while (count > 0) {
        printf("%d ", count);
        count = count + 1;
    }
    printf("\n");

    return 0;
}
