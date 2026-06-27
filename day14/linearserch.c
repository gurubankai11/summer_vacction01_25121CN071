#include <stdio.h>
int main() {
    int arr[] = {12, 45, 7, 9, 23, 56, 34};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 23;
    int index = -1;
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            index = i;
            break;
        }
    }
    if (index != -1) {
        printf("Element found at index: %d\n", index);
    } else {
        printf("Element not found\n");
    }
    return 0;
}