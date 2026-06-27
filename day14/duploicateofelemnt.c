#include <stdio.h>
int main() {
    int arr[] = {4, 2, 4, 5, 2, 3, 1, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("Duplicate elements are: ");
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    printf("\n");
    return 0;
}