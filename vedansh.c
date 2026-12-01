
#include <stdio.h>

int transposeAndCheck(int a[3][3])
{
    int i, j;

    printf("Transpose of matrix:\n");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (a[i][j] != a[j][i])
            {
                return 0;
            }
        }
    }

    return 1;
}

void calculateSums(int a[3][3], int *rowSum, int *columnSum)
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        *rowSum = 0;
        *columnSum = 0;

        for (j = 0; j < 3; j++)
        {
            rowSum[i] = rowSum[i] + a[i][j];
            columnSum[i] = columnSum[i] + a[j][i];
        }
    }

    printf("\nRow sums:\n");

    for (i = 0; i < 3; i++)
    {
        printf("%d\n", rowSum[i]);
    }

    printf("Column sums:\n");

    for (i = 0; i < 3; i++)
    {
        printf("%d\n", columnSum[i]);
    }
}



