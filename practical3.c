/*Install C compiler (GCC/Code:Blocks), set up
IDE, compile and run the first “Hello, World!”
program. Understand program structure,
preprocessors, and compilation flow.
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
