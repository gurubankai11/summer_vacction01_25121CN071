#include <stdio.h>
int checkArmstrong(int num, int sum) {
    if (num == 0) {
        return sum;
    }
    int digit = num % 10;
    sum = sum + (digit * digit * digit); 
    return checkArmstrong(num / 10, sum);
}
int main() {
    int n;
    printf("enter your number:\n"); 
    scanf("%d",&n);
    if (n == checkArmstrong(n, 0)) {
        printf("%d is an Armstrong number.\n", n);
    } else {
        printf("%d is NOT an Armstrong number.\n", n);
    }
    return 0;
}
