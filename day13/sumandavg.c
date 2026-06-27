#include <stdio.h>
int main() {
    int arr[100]; 
    int size, i;
    float sum = 0;
    printf("Enter number of elements: ");
    scanf("%d", &size);
    if (size <= 0 || size > 100) {
        printf("Invalid size!\n");
        return 1;
    }
    printf("Enter %d numbers:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", sum / size);
    return 0;
}
