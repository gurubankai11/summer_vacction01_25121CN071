#include <stdio.h>
int main() {
    int start, end;
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);
    printf("Prime numbers: ");
    for (int n = start; n <= end; n++) {
        if (n <= 1) {
            continue;
        }
        int isPrime = 1;
        for (int i = 2; i*i < n; i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime == 1) {
            printf("%d ", n);
        }
    }
    printf("\n");
    return 0;
}
