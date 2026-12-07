#include <stdio.h>

struct Distance {
    int feet;
    float inch;
} d1, d2, sum;

int main() {
    // Read 1st distance
    printf("Enter 1st distance \n");
    printf("feet: ");
    scanf("%d", &d1.feet);
    printf("inch: ");
    scanf("%f", &d1.inch);

    // Read 2nd distance
    printf("Enter 2nd distance \n");
    printf("feet: ");
    scanf("%d", &d2.feet);
    printf("inch: ");
    scanf("%f", &d2.inch);

    // Addition logic
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Inches-to-feet conversion logic (when inches >= 12.0)
    while (sum.inch >= 12.0) {
        sum.inch -= 12.0;
        sum.feet++;
    }

    // Display the result formatted to 1 decimal place
    printf("Sum of distances = %d'-%.1f\"\n", sum.feet, sum.inch);

    return 0;
}
