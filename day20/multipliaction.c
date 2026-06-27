#include <stdio.h>
int main()
{
    int a[10][10], b[10][10], mul[10][10];
    int n, i, j, k;
    printf("Enter the order of the matrix: ");
    scanf("%d", &n);

    printf("Enter first matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &b[i][j]);
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            mul[i][j] = 0;
            for(k = 0; k < n; k++)
                mul[i][j] += a[i][k] * b[k][j];
        }
    }
    printf("Product Matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            printf("%d ", mul[i][j]);
        printf("\n");
    }
    return 0;
}