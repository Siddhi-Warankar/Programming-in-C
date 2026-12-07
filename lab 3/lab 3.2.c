#include <stdio.h>

int main() {
    int n, i;
    int posSum = 0, negSum = 0;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int arr[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0) {
            posSum += arr[i];
        } else if (arr[i] < 0) {
            negSum += arr[i];
        }
    }

    printf("%d\n", posSum);
    printf("%d\n", negSum);

    return 0;
}
