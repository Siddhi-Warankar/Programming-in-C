#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    float sum = 0.0, mean, variance = 0.0, deviation;

    printf("Enter the number of values: ");
    scanf("%d", &n);

    float arr[n];

    printf("Enter values : ");
    for (i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    // Calculate Mean
    mean = sum / n;

    // Calculate Population Variance
    for (i = 0; i < n; i++) {
        variance += pow(arr[i] - mean, 2);
    }
    variance = variance / n;

    // Calculate Standard Deviation
    deviation = sqrt(variance);

    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}
