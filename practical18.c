/*Write programs for: (a) printing first 10
Fibonacci numbers, (b) sum of even numbers
till N, (c) use break/continue/goto in a loop.*/
a
#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
b
#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}
c
#include <stdio.h>

int main()
{
    int i;

    printf("Break Example:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            break;

        printf("%d ", i);
    }

    printf("\nContinue Example:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\nGoto Example:\n");

    i = 1;

start:
    printf("%d ", i);
    i++;

    if(i <= 5)
        goto start;

    return 0;
}
