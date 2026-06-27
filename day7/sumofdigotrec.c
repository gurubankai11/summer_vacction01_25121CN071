#include <stdio.h>
int sumofdigit(int n){
    if(n==0){
        return 0;
    }
    else{
        return (n%10)+sumofdigit(n/10);
    }
}
int main(){
    int n;
    printf("enter your number:");
    scanf("%d ",&n);
    printf("sum of the digits of the nuber is %d",sumofdigit(n));
    return 0;
}