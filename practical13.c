/*Write a program to count the digits in a number and then print the reverse of the number also
*/

#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        count++;
        reverse = reverse * 10 + digit;
    }

    if (n == 0)
        count = 1;

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d", reverse);

    return 0;
}
