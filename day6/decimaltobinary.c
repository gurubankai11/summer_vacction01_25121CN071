#include <stdio.h>
int main() {
    int n, index = 0;
    int bin[32];
    printf("Enter a decimal number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Binary: 0\n");
        return 0;
    }
    while (n > 0) {
        bin[index] = n % 2;
        n = n / 2;
        index++;
    }
    printf("Binary: ");
    for (int j = index - 1; j >= 0; j--) {
        printf("%d", bin[j]);
    }
    printf("\n");

    return 0;
}
