#include <stdio.h>
int findGCD(int a, int b) {
    if (b == 0) {
        return a;
    }
    return findGCD(b, a % b);
}
int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    int gcd = findGCD(x, y);
    int lcm = (x * y) / gcd;
    printf("LCM: %d\n", lcm);
    return 0;
}
