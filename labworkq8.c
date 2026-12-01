#include <stdio.h>
int main()
{
    int r, c, i, j, k, min, ok;
    int a[100][100];
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    for (i = 0; i < r; i++)
    {
        min = a[i][0];
        for (j = 1; j < c; j++)
            if (a[i][j] < min)
                min = a[i][j];
        for (j = 0; j < c; j++)
        {
            if (a[i][j] == min)
            {
                ok = 1;
                for (k = 0; k < r; k++)
                    if (a[k][j] > min)
                        ok = 0;
                if (ok)
                {
                    printf("Saddle Point = %d (Row = %d, Column = %d)", min, i + 1, j + 1);
                    return 0;
                }
            }
        }
    }
    printf("No Saddle Point");
    return 0;
}