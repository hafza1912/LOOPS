#include<stdio.h>
int main(){
	int n,prdt,i;
	scanf("%d",&n);	
	for(i=1;i<=10;i++){
		prdt=n*i;
		printf("%d X %d = %d\n",n,i,prdt);
	}
	return 0;
}
