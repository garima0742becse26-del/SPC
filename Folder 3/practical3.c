/*Write a program using macros and
preprocessor directives. Use #define to create
constants and include stdio.h. Demonstrate
the effect of comments in your code.
    */
#include <stdio.h>
#define PI 3.14
#define AGE 18

int main()
{
    float radius, area;

    printf("Enter the radius: ");
    scanf("%f", &radius);
    area = PI * radius * radius;

    
    printf("\nValue of PI = %.2f", PI);
    printf("\nAge = %d", AGE);
    printf("\nArea of Circle = %.2f\n", area);

    return 0;
}
