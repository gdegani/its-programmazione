#include <stdio.h>
// #region demo
#define N 10

int main(void) {
    int readings[N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &readings[i]);
    }
    // From the last element back to the first
    for (int i = N - 1; i >= 0; i--) {
        printf("%d\n", readings[i]);
    }
    return 0;
}
// #endregion demo
