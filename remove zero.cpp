#include <stdio.h>

int main() {
    int n, digit;
    int result = 0, place = 1;

    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;

        if (digit != 0) {
            result = digit * place + result;
            place = place * 10;
        }

        n = n / 10;
    }

    printf("%d", result);
    return 0;
}
