//palindrome check
#include <stdio.h>
int main(){
    int n,rev,rem=0;
    scanf("%d",&n);
    rev=0;
    int temp=n;
    while(n!=0){
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    if(temp==rev){
        printf("Palindrome");
    }
    else{
        printf("Not Palindrome");
    }
}

