#include <stdio.h>

int main()
{
    int n, i, j, sum, row, col, d1 = 0, d2 = 0;
    int a[100][100];

    scanf("%d", &n);

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    
    sum = 0;
    for (j = 0; j < n; j++)
        sum += a[0][j];

    
    for (i = 0; i < n; i++)
    {
        row = col = 0;

        for (j = 0; j < n; j++)
        {
            row += a[i][j];
            col += a[j][i];
        }

        if (row != sum || col != sum)
        {
            printf("IS NOT A MAGIC SQUARE");
            return 0;
        }

        d1 += a[i][i];
        d2 += a[i][n - 1 - i];
    }

    if (d1 == sum && d2 == sum)
        printf("IS A MAGIC SQUARE");
    else
        printf("IS NOT A MAGIC SQUARE");

    return 0;
}