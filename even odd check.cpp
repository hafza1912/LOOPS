#include <stdio.h>
int main() {
    int n,digit;
    int even = 0, odd = 0;
    scanf("%d", &n);
    if (n == 0) {
        printf("All digits are even");
        return 0;
    }
    while (n > 0) {
        digit = n % 10;
        if (digit % 2 == 0)
            even = 1;
        else
            odd = 1;
        n = n / 10;
    }
    if (even && !odd)
        printf("All digits are even");
    else if (odd && !even)
        printf("All digits are odd");
    else
        printf("Mixed digits");
    return 0;
}
