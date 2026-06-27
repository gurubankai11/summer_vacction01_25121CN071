#include <stdio.h>
int main()
{
    int a[10][10], b[10][10], sub[10][10];
    int n, i, j;
    printf("Enter the order of the matrix: ");
    scanf("%d", &n);

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements of second matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            sub[i][j] = a[i][j] - b[i][j];
        }
    }
    printf("Subtraction of matrices:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d ", sub[i][j]);
        }
        printf("\n");
    }
    return 0;
}