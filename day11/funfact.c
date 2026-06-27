#include <stdio.h>
int fac(int n){
    if(n==0 || n==1){
        return 1;
    }
    return n * fac(n-1);
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n < 0){
        printf("Factorial is not defined for negative numbers");
    }
    else{
        printf("The factorial of %d is %d", n, fac(n));
    }
    return 0;
}