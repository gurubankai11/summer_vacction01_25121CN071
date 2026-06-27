#include <stdio.h>
int main()
{
    int a[10][10];
    int n, i, j, sum;

    printf("Enter the order of the matrix: ");
    scanf("%d", &n);
    printf("Enter the matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Row-wise Sum:\n");

    for(i = 0; i < n; i++)
    {
        sum = 0;
        for(j = 0; j < n; j++)
            sum += a[i][j];

        printf("Row %d = %d\n", i + 1, sum);
    }
    return 0;
}