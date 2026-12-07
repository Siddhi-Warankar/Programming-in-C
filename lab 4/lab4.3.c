#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];

    // Read the two strings (up to 99 characters each)
    if (scanf("%99[^\n]", str1) != 1) {
        str1[0] = '\0';
    }
    getchar(); // Consume the newline character after the first string

    if (scanf("%99[^\n]", str2) != 1) {
        str2[0] = '\0';
    }

    int cmp = strcmp(str1, str2);

    if (cmp == 0) {
        printf("equal\n");
    } else if (cmp < 0) {
        printf("str1 is less than str2\n");
    } else {
        printf("str1 is greater than str2\n");
    }

    return 0;
}
