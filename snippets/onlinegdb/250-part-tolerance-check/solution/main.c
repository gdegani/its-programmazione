#include <stdio.h>

// Absolute difference between the measured and the nominal size
int deviation(int measured, int nominal)
{
    int diff = measured - nominal;
    if (diff < 0) {
        diff = -diff;
    }
    return diff;
}

// 1 if the part is within the tolerance, 0 otherwise
int is_good(int measured, int nominal, int tolerance)
{
    return deviation(measured, nominal) <= tolerance;
}

void print_part(int number, int dev, int good)
{
    if (good) {
        printf("Part %d: deviation %d OK\n", number, dev);
    } else {
        printf("Part %d: deviation %d REJECTED\n", number, dev);
    }
}

int main(void)
{
    int nominal, tolerance, parts;
    int good_parts = 0;

    printf("Nominal (um): ");
    scanf("%d", &nominal);
    printf("Tolerance (um): ");
    scanf("%d", &tolerance);
    do {
        printf("Parts (1-100): ");
        scanf("%d", &parts);
    } while (parts < 1 || parts > 100);

    for (int i = 1; i <= parts; i++) {
        int measured;
        printf("Part %d (um): ", i);
        scanf("%d", &measured);
        int good = is_good(measured, nominal, tolerance);
        print_part(i, deviation(measured, nominal), good);
        good_parts += good;
    }
    printf("Good parts: %d of %d\n", good_parts, parts);

    return 0;
}
