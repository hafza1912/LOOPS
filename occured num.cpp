#include<stdio.h>
int main(){
	int n,temp,count=0,target;
	scanf("%d\n%d",&n,&target);
	while(n!=0){
		temp=n%10;
		n=n/10;
		if(temp==target){
			count++;
		}
		else{
			n=n/10;
		}
		
	}
	if(count>1){
		printf("Yes");
	}
	else{
		printf("No");
	}
	return 0;
}
