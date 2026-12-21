#include <stdio.h>

#define MAX_N 1000

// Ask for n (2-1000) until it is valid, then return it
int read_limit(void)
{
    // TODO
    return 2;
}

// prime[i] = 1 if i is still a candidate prime, 0 if it was crossed out
void sieve(int prime[], int n)
{
    // TODO
}

// Print "Primes up to n:" followed by the primes
void print_primes(int prime[], int n)
{
    // TODO
}

int main(void)
{
    int prime[MAX_N + 1];
    int n = read_limit();
    sieve(prime, n);
    print_primes(prime, n);
    return 0;
}
