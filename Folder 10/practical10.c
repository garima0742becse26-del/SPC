/*Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
*/
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!\n");
        return 0;
    }
    else if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else if (marks >= 40)
    {
        grade = 'E';
    }
    else
    {
        grade = 'F';
    }

    
    printf("\nYour Marks = %d\n", marks);
    printf("Your Grade = %c\n", grade);

    
    switch (grade)
    {
        case 'A':
            printf("Remarks: Excellent!\n");
            break;

        case 'B':
            printf("Remarks: Very Good!\n");
            break;

        case 'C':
            printf("Remarks: Good!\n");
            break;

        case 'D':
            printf("Remarks: Satisfactory!\n");
            break;

        case 'E':
            printf("Remarks: Pass!\n");
            break;

        case 'F':
            printf("Remarks: Fail! Better Luck Next Time.\n");
            break;
    }

    return 0;
}
