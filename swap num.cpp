#include <stdio.h>
int main() {
    int n, temp, first, last, digits = 0, power = 1, middle, result;
    scanf("%d", &n);
    temp = n;
    last = temp % 10;
    while (temp >= 10) {
        temp = temp / 10;
        power = power * 10;
    }
    first = temp;
    middle = n % power;
    middle = middle / 10;
    result = last * power + middle * 10 + first;
    printf("%d", result);
    return 0;
}
