// #region demo
#include <stdio.h>

int half(int n) {
    return n / 2;
}

int main(void) {
    double length = 7.8;
    int result = half(length);
    half(10);
    printf("%d\n", result);
    return 0;
}
// #endregion demo
