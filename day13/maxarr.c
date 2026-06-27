#include <stdio.h>
int main() {
    int arr[100];
    int size, i, max, min;
    printf("Enter number of elements: ");
    scanf("%d", &size);
    printf("Enter %d numbers:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
    max = arr[0];
    min = arr[0];
    for (i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }
    printf("Largest = %d\n", max);
    printf("Smallest = %d\n", min);
    return 0;
}
