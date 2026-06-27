#include <stdio.h>
int main() {
    int arr[100];
    int size, i, even = 0, odd = 0;
    printf("Enter number of elements: ");
    scanf("%d", &size);
    printf("Enter %d numbers:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    printf("Even elements = %d\n", even);
    printf("Odd elements = %d\n", odd);
    return 0;
}
