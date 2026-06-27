#include <stdio.h>
int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {3, 4, 5, 6, 7};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int result[n1 + n2];
    int i, j, k = 0, found;

    for (i = 0; i < n1; i++)
        result[k++] = arr1[i];

    for (i = 0; i < n2; i++)
    {
        found = 0;
        for (j = 0; j < k; j++)
        {
            if (arr2[i] == result[j])
            {
                found = 1;
                break;
            }
        }
        if (found == 0)
            result[k++] = arr2[i];
    }

    printf("Union of the arrays is:\n");
    for (i = 0; i < k; i++)
        printf("%d ", result[i]);

    return 0;
}