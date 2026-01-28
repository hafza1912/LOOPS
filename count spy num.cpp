#include<stdio.h>
int main(){
    int i,n,temp,d;
    int sum,prdt,count=0;
    for(i=100;i<=1000;i++){
        n=i;
        sum=0;
        prdt=1;
        temp=n;
        while(temp!=0){
            d = temp % 10;
            sum = sum + d;
            prdt = prdt * d;
            temp = temp / 10;
        }
        if (sum == prdt) {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}
