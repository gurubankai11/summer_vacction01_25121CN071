#include <stdio.h>
int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {3, 4, 5, 6, 7};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int result[n1];
    int i, j, k = 0;

    for (i = 0; i < n1; i++)
    {
        for (j = 0; j < n2; j++)
        {
            if (arr1[i] == arr2[j])
            {
                result[k++] = arr1[i];
                break;
            }
        }
    }

    printf("Intersection of the arrays is:\n");
    for (i = 0; i < k; i++)
        printf("%d ", result[i]);

    return 0;
}