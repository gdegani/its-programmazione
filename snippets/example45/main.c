#include <stdio.h>

int main(void) {
    // #region nested
    // 3 sensors, 4 readings each: average per sensor
    for (int sensor = 1; sensor <= 3; sensor++) {
        float sum = 0;  // restarts for each sensor
        printf("Sensor %d, 4 readings: ", sensor);
        for (int sample = 1; sample <= 4; sample++) {
            float value;
            scanf("%f", &value);
            sum += value;
        }
        printf("Average: %.2f\n", sum / 4);
    }
    // #endregion
    return 0;
}
