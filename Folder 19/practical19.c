/*Prime Numbers Between Intervals Using Function*/
#include <stdio.h>

int checkPrime(int n)
{
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int a, b, i;

    printf("Enter starting and ending numbers: ");
    scanf("%d %d", &a, &b);

    printf("Prime numbers are:\n");

    for(i = a; i <= b; i++)
    {
        if(checkPrime(i))
            printf("%d ", i);
    }

    return 0;
}
