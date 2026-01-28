#include<stdio.h>
int main(){
    int n,i,f[10]={0};
    scanf("%d",&n);
    while(n!=0){
        f[n%10]++;
        n/=10;
    }
    for(i=0;i<10;i++)
        printf("%d -> %d\n",i,f[i]);
    return 0;
}
