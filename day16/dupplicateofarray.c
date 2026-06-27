#include <stdio.h>
int main() {
    int arr[] = {1, 2, 2, 3, 4, 4, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int new_size = 0;
    for (int i = 0; i < size; i++) {
        int is_duplicate = 0;
        for (int j = 0; j < new_size; j++) {
            if (arr[i] == arr[j]) {
                is_duplicate = 1;
                break;
            }
        }
        if (is_duplicate == 0) {
            arr[new_size] = arr[i];
            new_size++;
        }
    }
    for (int i = 0; i < new_size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}