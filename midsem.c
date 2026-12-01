#include <stdio.h>

int main()
{
    int n, result;

    printf("Enter a number (8 to 15): ");
    scanf("%d", &n);

    result = n ^ 6;

    printf("Result = %d\n", result);

    return 0;
}