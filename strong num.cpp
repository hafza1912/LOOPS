#include<stdio.h>
int main(){
    int n,temp,d,i,fact,sum=0;
    scanf("%d",&n);
    temp=n;
    while(n!=0){
        d=n%10;
        fact=1;
        for(i=1;i<=d;i++) fact*=i;
        sum+=fact;
        n/=10;
    }
    if(sum==temp) printf("Strong Number");
    else printf("Not Strong");
    return 0;
}
