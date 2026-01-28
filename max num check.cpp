#include <stdio.h>
int main() {
    int n, temp, digit, max = 0;
    scanf("%d", &n);
    temp = n;
    while (temp != 0) {
        digit = temp % 10;
        if (digit > max) {
            max = digit;
        }
        temp = temp / 10;
    }
    printf("%d", max);
    return 0;
}
