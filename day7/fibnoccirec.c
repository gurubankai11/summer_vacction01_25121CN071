#include <stdio.h>
int fib(int n){
    if(n==0||n==1){
        return n;
    }
    else{
        return fib(n-1)+fib(n-2);
    }
}
int main(){
    int n;
    printf("enter your number:");
    scanf("%d ",&n);
    printf("fibonacci of the nuber is %d",fib(n));
    return 0;
}