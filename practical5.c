/*Declare variables of different types (int, float,
char) and constants. Assign values and print
them. Experiment with naming conventions
and scope*/
#include <stdio.h>

#define PI 3.14

int main()
{
    
    int age = 18;
    float marks = 89.5;
    char grade = 'A';

    
    const int year = 2026;

    
    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Year = %d\n", year);
    printf("PI = %.2f\n", PI);

    return 0;
}
