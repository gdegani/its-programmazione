// #region demo
#include <stdio.h>

int square(int n) {
    return n * n;
}

int main(void) {
    int x = 5;
    int result = square(x);  // function call
    printf("The square of %d is %d\n", x, result);
    // direct call inside printf
    printf("The square of 7 is %d\n", square(7));
    return 0;
}
// #endregion demo
