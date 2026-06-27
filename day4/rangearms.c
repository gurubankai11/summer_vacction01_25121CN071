#include <stdio.h>
#include <math.h>
int countDigits(int num) {
    int count = 0;
    while (num != 0) {
        count++;
        num /= 10;
    }
    return count;
}
int checkArmstrong(int num, int sum, int digits) {
    if (num == 0) {
        return sum;
    }
    int digit = num % 10;
    sum = sum + (int)pow(digit, digits);  // raise to correct power
    return checkArmstrong(num / 10, sum, digits);
}
int main() {
    int start, end;
    int found = 0;
    printf("Enter starting number: ");
    scanf("%d", &start);
    printf("Enter ending number: ");
    scanf("%d", &end);
    if (start > end) {
        printf("Invalid input! Starting number cannot be greater than ending number.\n");
        return 0;
    }
    printf("Armstrong numbers between %d and %d are:\n", start, end);
    for (int i = start; i <= end; i++) {
        int digits = countDigits(i);
        if (i == checkArmstrong(i, 0, digits)) {
            printf("%d ", i);
            found = 1;
        }
    }
    if (found == 0) {
        printf("None found within this range.");
    }
    printf("\n");
    return 0;
}