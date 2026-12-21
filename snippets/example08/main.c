#include <stdio.h>
#define MAX_N 1000

// #region input
int read_limit(void) {
    int n;
    do {
        printf("n (2-1000): ");
        scanf("%d", &n);
    } while (n < 2 || n > MAX_N);
    return n;
}

void print_primes(int prime[], int n) {
    printf("Primes up to %d:", n);
    for (int p = 2; p <= n; p++) {
        if (prime[p] == 1) {
            printf(" %d", p);
        }
    }
    printf("\n");
}
// #endregion input

// #region sieve
void sieve(int prime[], int n) {
    for (int i = 0; i <= n; i++) {
        prime[i] = 1;  // 1: still a candidate prime
    }
    for (int p = 2; p * p <= n; p++) {
        if (prime[p] == 1) {
            // cross out the multiples of p
            for (int i = p * p; i <= n; i += p) {
                prime[i] = 0;
            }
        }
    }
}

int main(void) {
    int prime[MAX_N + 1];
    int n = read_limit();
    sieve(prime, n);
    print_primes(prime, n);
    return 0;
}
// #endregion sieve
