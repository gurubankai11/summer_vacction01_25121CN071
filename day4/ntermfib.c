#include <stdio.h>
int main() {
    int n;
    int t1 = 0, t2 = 1, next = 0;
    printf("Enter the position (n): ");
    scanf("%d", &n);
    if (n <= 0) {
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            next = t1;
            continue;
        }
        if (i == 2) {
            next = t2;
            continue;
        }
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("The %dth Fibonacci term is: %d\n", n, next);
    return 0;
}
