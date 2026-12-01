#include <stdio.h>
int main() 
{
    int rows, cols, i, j;
    int top, bottom, left, right;
    printf("Enter the number of rows and columns in the matrix: \n");
    scanf("%d %d", &rows, &cols);
    int m[rows][cols];
    printf("Enter the elements of the matrix: \n");
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            scanf("%d", &m[i][j]);
        }
    }
    top = 0;
    bottom = rows - 1;
    left = 0;
    right = cols - 1;
    while (top <= bottom && left <= right) 
    {
        for (j = left; j <= right; j++) 
        {
            printf("%d ", m[top][j]);
        }
        top++;
        for (i = top; i <= bottom; i++) 
        {
            printf("%d ", m[i][right]);
        }
        right--;
        if (top <= bottom) 
        {
            for (j = right; j >= left; j--) 
            {
                printf("%d ", m[bottom][j]);
            }
            bottom--;
        }
        if (left <= right) 
        {
            for (i = bottom; i >= top; i--) 
            {
                printf("%d ", m[i][left]);
            }
            left++;
        }
    }
    return 0;
}