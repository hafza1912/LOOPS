#include <stdio.h>

int main() {
    int n, digit;
    int sumSq = 0, sumCube = 0;

    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;

        sumSq += digit * digit;
        sumCube += digit * digit * digit;

        n = n / 10;
    }

    printf("Sum of squares = %d\n", sumSq);
    printf("Sum of cubes = %d\n", sumCube);

    return 0;
}
