#include <stdio.h>

int main() {
    int n, sum = 0;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    // Check if the number has exactly 5 digits (10000 to 99999)
    if (n >= 10000 && n <= 99999) {
        while (n > 0) {
            sum += n % 10;  // Extract the last digit and add to sum
            n /= 10;        // Remove the last digit
        }
        printf("%d\n", sum);
    } else {
        printf("Invalid input\n");
    }

    return 0;
}
