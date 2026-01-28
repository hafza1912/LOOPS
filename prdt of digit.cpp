//product of digits
#include <stdio.h>
int main() {
    int n,prdt,rem;
    scanf("%d",&n);
    prdt=1;
    while(n!=0){
        rem=n%10;
        prdt=prdt*rem;
        n=n/10;
    }
    printf("%d",prdt);
    return 0;
}
