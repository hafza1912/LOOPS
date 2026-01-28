#include <stdio.h>

int main() {
    int n, digit, prev;

    scanf("%d", &n);

    // Get last digit
    prev = n % 10;
    n = n / 10;

    while (n > 0) {
        digit = n % 10;

        // If order breaks
        if (digit < prev) {
            printf("Not Descending");
            return 0;
        }

        prev = digit;
        n = n / 10;
    }

    printf("Descending");
    return 0;
}
