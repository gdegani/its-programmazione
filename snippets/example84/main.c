// #region demo
#include <stdio.h>
int is_prime(int n) {
    if (n < 2) {
        return 0;  // 0 and 1 are not prime
    }
    for (int d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            return 0;  // divisor found: stop here
        }
    }
    return 1;  // no divisor found
}

int main(void) {
    for (int n = 1; n <= 10; n++) {
        if (is_prime(n)) {
            printf("%d ", n);
        }
    }
    return 0;
}
// #endregion demo
