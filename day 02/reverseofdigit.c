#include <stdio.h>
int main(){
    int rev =0 , num;
    printf("enter your number:\n");
    scanf("%d",&num);
    while(num>0){
        int digit = num % 10;
        rev = rev * 10 + digit;
        num /= 10;
    }
    printf("the reverse of this number is : %d",rev);
    return 0;
}