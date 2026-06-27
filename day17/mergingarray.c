#include <stdio.h>
void mergeArrays(int arr1[], int n1, int arr2[], int n2, int result[])
{
    int i;
    for (i = 0; i < n1; i++)
    {
        result[i] = arr1[i];
    }

    for (i = 0; i < n2; i++)
    {
        result[n1 + i] = arr2[i];
    }
}
int main()
{
    int arr1[] = {1, 3, 5};
    int arr2[] = {2, 4, 6};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int result[6];
    int i;
    mergeArrays(arr1, n1, arr2, n2, result);

    printf("Merged Array: ");

    for (i = 0; i < n1 + n2; i++)
    {
        printf("%d ", result[i]);
    }

    printf("\n");

    return 0;
}