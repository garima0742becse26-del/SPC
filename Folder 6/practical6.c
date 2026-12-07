/*Write a program to demonstrate different
data types and type modifiers. Print sizes
using sizeof() and perform sample arithmetic
operations.*/
#include <stdio.h>

int main()
{
    
    int a = 10;
    float b = 5.5;
    double c = 25.6789;
    char d = 'A';

    
    short int x = 20;
    long int y = 100000;

    
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %.4lf\n", c);
    printf("Character = %c\n", d);

    printf("Short Integer = %hd\n", x);
    printf("Long Integer = %ld\n", y);

    
    printf("\nSize of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of double = %zu bytes\n", sizeof(c));
    printf("Size of char = %zu byte\n", sizeof(d));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));

    
    printf("\nAddition = %d\n", a + 5);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 5);
    printf("Division = %d\n", a / 5);

    return 0;
}
