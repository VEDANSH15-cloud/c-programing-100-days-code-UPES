#include <stdio.h>
int main() 
{
    int n, i, j, temp;
    printf("Enter the number of elements in the array: \n");
    scanf("%d", &n);
    int m[n][n];
    printf("Enter the elements of the matrix: \n");
    for (i = 0; i < n; i++) 
    {
        for (j = 0; j < n; j++) 
        {
            scanf("%d", &m[i][j]);
        }
    }
    for (i = 0; i < n; i++) 
    {
        for (j = i + 1; j < n; j++) 
        {
            temp = m[i][j];
            m[i][j] = m[j][i];
            m[j][i] = temp;
        }
    }
    for (i = 0; i < n; i++) 
    {
        for (j = 0; j < n / 2; j++) 
        {
            temp = m[i][j];
            m[i][j] = m[i][n - 1 - j];
            m[i][n - 1 - j] = temp;
        }
    }
    printf("The rotated matrix is: \n");
    for (i = 0; i < n; i++) 
    {
        for (j = 0; j < n; j++) 
        {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
    return 0;
}