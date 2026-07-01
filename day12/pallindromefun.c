#include <stdio.h>
int palindrome(int n){
    int rev=0,rem,original;
    original=n;
    while(n!=0){
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    if(original==rev){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    int n;
    printf("enter the value of n:");
    scanf("%d",&n);
    printf("the answer is %d",palindrome(n));
    return 0;
}
