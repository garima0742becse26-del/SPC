/*Write a program using ternary operator to
find the maximum of three numbers. Perform
type casting between int, float, and char
types*/
#include <stdio.h>

int main()
{
    int a = 10, b = 20, c = 15;
    int max;

    
    max = (a > b) ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);
    printf("Third number = %d\n", c);

    printf("Maximum number = %d\n", max);

    
    int x = 10;
    float y = 5.75;
    char ch = 'A';

    float result = (float)x;
    int num = (int)y;
    int ascii = (int)ch;

    printf("\nType Casting:\n");
    printf("Integer to Float = %.2f\n", result);
    printf("Float to Integer = %d\n", num);
    printf("Character to Integer = %d\n", ascii);

    return 0;
}
