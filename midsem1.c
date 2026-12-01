#include <stdio.h>

int main()
{
    int n, temp, digit;
    int digits = 0, position;
    int sum = 0, count = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }

    temp = n;

    while (temp > 0)
    {
        digit = temp % 10;
        position = digits;

        if (digit % 2 == 0)
        {
            printf("Digit = %d, Position = %d\n",
                   digit, position);
            sum = sum + digit;
            count++;
        }

        digits--;
        temp = temp / 10;
    }

    printf("Sum of even digits = %d\n", sum);
    printf("Total count of even digits = %d\n", count);

    return 0;
}