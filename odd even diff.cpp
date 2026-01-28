#include <stdio.h>

int main() {
    int n, digit;
    int oddSum = 0, evenSum = 0;

    // Input number
    scanf("%d", &n);

    // Extract digits
    while (n > 0) {
        digit = n % 10;

        if (digit % 2 == 0)
            evenSum += digit;
        else
            oddSum += digit;

        n = n / 10;
    }

    // Print difference
    printf("%d", oddSum - evenSum);

    return 0;
}
