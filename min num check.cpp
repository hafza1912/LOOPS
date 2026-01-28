#include <stdio.h>
int main(){
    int n, min = 9, digit;
    scanf("%d", &n);
    while (n != 0) {
        digit = n % 10;
        if (digit < min)
            min = digit;
        n = n / 10;
    }
    printf("%d", min);
    return 0;
}
