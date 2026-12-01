
#include <stdio.h>

int main()
{
    int n, i, temp;
    int arr[100];

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
        }
    }

    printf("Second Largest Element = %d\n", arr[n - 2]);

    return 0;
}

