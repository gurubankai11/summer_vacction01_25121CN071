#include <stdio.h>
int main() {
    int arr[] = {2, 4, 3, 5, 7, 8, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target_sum = 7;
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] + arr[j] == target_sum) {
                printf("Pair found: (%d, %d)\n", arr[i], arr[j]);
            }
        }
    }
    return 0;
}