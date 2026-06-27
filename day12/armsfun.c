#include <stdio.h>
#include <math.h>
int isArmstrong(int n) {
    int original = n;
    int sum = 0;
    int digits = 0;
    int temp = n;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp != 0) {
        int rem = temp % 10;
        sum += pow(rem, digits);
        temp /= 10;
    }
    return (sum == original);
}
int main() {
    int n;
    printf("enter the value of n: ");
    scanf("%d", &n);

    printf("the answer is %d\n", isArmstrong(n));

    return 0;
}
