#include <stdio.h>
int isPerfect(int n) {
    int sum = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    return (sum == n);
}
int main() {
    int n;
    printf("enter the value of n: ");
    scanf("%d", &n);
    printf("the answer is %d\n", isPerfect(n));
    return 0;
}
