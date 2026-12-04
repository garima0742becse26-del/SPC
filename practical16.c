/*1. Left-aligned increasing triangle
2. Right-aligned increasing triangle*/
a
#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
b
#include <stdio.h>

int main()
{
    int i, j, k;

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= 6 - i; j++)
        {
            printf(" ");
        }

        for(k = 1; k <= i; k++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
