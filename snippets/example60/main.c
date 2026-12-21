// #region demo
#include <stdio.h>

void print_line(void) {
    printf("====================\n");
}

void print_reading(int sensor, double value) {
    printf("Sensor %d: %.1f\n", sensor, value);
}

int main(void) {
    print_line();
    print_reading(1, 21.5);
    print_reading(2, 23.0);
    print_line();
    return 0;
}
// #endregion demo
