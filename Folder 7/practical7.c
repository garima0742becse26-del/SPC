/*Implement a program to perform arithmetic,
relational, logical, assignment,
increment/decrement, and bitwise
operations. Display results clearly*/
#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    
    printf("Arithmetic Operators:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    
    printf("\nRelational Operators:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    
    printf("\nLogical Operators:\n");
    printf("(a > b) && (b > 0) = %d\n",
           (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n",
           (a < b) || (b > 0));
    printf("!(a > b) = %d\n", !(a > b));

    
    printf("\nAssignment Operators:\n");
    int c = a;
    c += b;
    printf("c += b = %d\n", c);
    c -= b;
    printf("c -= b = %d\n", c);

    
    printf("\nIncrement/Decrement:\n");
    int x = 10;
    printf("Initial x = %d\n", x);
    printf("Increment = %d\n", ++x);
    printf("Decrement = %d\n", --x);

    
    printf("\nBitwise Operators:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
