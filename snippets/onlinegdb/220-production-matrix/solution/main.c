#include <stdio.h>
#define MACHINES 4
#define SHIFTS 3

int main(void) {
    int pieces[MACHINES][SHIFTS];
    for (int m = 0; m < MACHINES; m++) {
        printf("Machine %d, pieces in %d shifts: ", m + 1, SHIFTS);
        for (int s = 0; s < SHIFTS; s++) {
            scanf("%d", &pieces[m][s]);
        }
    }
    int best = 0, best_total = -1;
    printf("Machine totals:");
    for (int m = 0; m < MACHINES; m++) {
        int total = 0;
        for (int s = 0; s < SHIFTS; s++) {
            total += pieces[m][s];
        }
        printf(" %d", total);
        if (total > best_total) {
            best_total = total;
            best = m;
        }
    }
    printf("\nShift totals:");
    for (int s = 0; s < SHIFTS; s++) {
        int total = 0;
        for (int m = 0; m < MACHINES; m++) {
            total += pieces[m][s];
        }
        printf(" %d", total);
    }
    printf("\nBest machine: %d\n", best + 1);
    return 0;
}
