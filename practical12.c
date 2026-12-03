/*Create a program to check whether a number is Armstrong or not using a for loop. LAB PLAN.pdf
*/

#include <stdio.h>

int main()
{
    int n, temp, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
    }

    if (sum == n)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    return 0;
}
