#include <stdio.h>
#define MAX_N 1000

int main(void) {
    // #region input
    int n;
    do {
        printf("n (2-1000): ");
        scanf("%d", &n);
    } while (n < 2 || n > MAX_N);
    int prime[MAX_N + 1];
    for (int i = 0; i <= n; i++) {
        prime[i] = 1;  // 1: still a candidate prime
    }
    // #endregion input
    // #region sieve
    for (int p = 2; p * p <= n; p++) {
        if (prime[p] == 1) {
            // cross out the multiples of p
            for (int i = p * p; i <= n; i += p) {
                prime[i] = 0;
            }
        }
    }
    printf("Primes up to %d:", n);
    for (int p = 2; p <= n; p++) {
        if (prime[p] == 1) {
            printf(" %d", p);
        }
    }
    printf("\n");
    // #endregion sieve
    return 0;
}
