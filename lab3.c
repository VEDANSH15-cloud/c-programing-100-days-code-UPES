
#include <stdio.h>

int transfer(int *a, int *b, int amt)
{
    if (a == NULL || b == NULL || amt > *a || amt < 0)
        return 0;

    *a = *a - amt;
    *b = *b + amt;
    return 1;
}

void swapNoTemp(int *a, int *b)
{
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

void compareAccounts(int *a, int *b, int *high, int *low)
{
    if (*a > *b)
    {
        *high = *a;
        *low = *b;
    }
    else
    {
        *high = *b;
        *low = *a;
    }
}

int main()
{
    int balanceA = 500, balanceB = 800;
    int *ptrA = &balanceA, *ptrB = &balanceB;
    int high, low, result;

    printf("A = %d B = %d\n", *ptrA, *ptrB);
    printf("Address A = %p\n", (void *)ptrA);
    printf("Address B = %p\n", (void *)ptrB);
    printf("Pointer size = %zu\n", sizeof(ptrA));

    result = transfer(ptrA, ptrB, 200);
    printf("Transfer result = %d\n", result);
    printf("A = %d B = %d\n", *ptrA, *ptrB);

    result = transfer(ptrA, ptrB, 1000);
    printf("Invalid transfer = %d\n", result);

    result = transfer(NULL, ptrB, 100);
    printf("NULL transfer = %d\n", result);

    swapNoTemp(ptrA, ptrB);
    printf("After swap: A = %d B = %d\n", *ptrA, *ptrB);

    compareAccounts(ptrA, ptrB, &high, &low);
    printf("Higher = %d Lower = %d\n", high, low);

    if (*ptrA > *ptrB)
        printf("Account A has more money");
    else
        printf("Account B has more money");

    return 0;
}

/* Arithmetic swap may overflow if sum exceeds int limit. */
