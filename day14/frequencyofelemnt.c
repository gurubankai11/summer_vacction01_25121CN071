#include <stdio.h>
int main() {
    int arr[] = {2, 3, 2, 5, 2, 6, 3, 2};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 2;
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }
    printf("Frequency of %d is: %d\n", target, count);
    return 0;
}