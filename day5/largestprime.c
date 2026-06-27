#include <stdio.h>

int max_prime(int n, int i) {
    if (n <= 1) return 0;
    if (n == i) return i;
    if (n % i == 0) return max_prime(n / i, i);
    return max_prime(n, i + 1);
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Largest prime factor is: %d\n", max_prime(n, 2));
    return 0;
}
