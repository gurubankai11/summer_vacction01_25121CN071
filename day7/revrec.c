#include <stdio.h>
int rev(int n){
    int rem,rev=0;
    while(n!=0){
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    return rev;
}
int main(){
    int n;
    printf("enter your number:");
    scanf("%d ",&n);
    printf("reverse of the number is %d",rev(n));
    return 0;
}