//sum of digits

#include <stdio.h>
int main() {
    int n,sum,rem;
    scanf("%d",&n);
    sum=0;
    for(int i=0;i<=n;i++){
        rem=n%10;
        sum=sum+rem;
        n=n/10;
    }
    printf("%d",sum);
    return 0;
}

