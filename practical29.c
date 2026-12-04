/*the task is to store the information of five employees using both an array of structures and an array within a structure.*/
#include <stdio.h>


struct Employee {
    int empId;
    char name[50];          
    float salary[3];        
    float avgSalary;
};

int main() {
    
    struct Employee emp[5];
    int i, j;

   
    for (i = 0; i < 5; i++) {
        float total = 0.0;

        printf("\n--- Enter Details for Employee %d ---\n", i + 1);
        printf("Employee ID : ");
        scanf("%d", &emp[i].empId);

        printf("Name        : ");
        scanf(" %[^\n]", emp[i].name);

        printf("Enter salaries for the last 3 months:\n");
        for (j = 0; j < 3; j++) {
            printf("  Month %d : ", j + 1);
            scanf("%f", &emp[i].salary[j]);
            total += emp[i].salary[j];
        }

        emp[i].avgSalary = total / 3.0;
    }

   
    printf("\n===========================================================================\n");
    printf("%-8s %-20s %-10s %-10s %-10s %-12s\n", 
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Avg Salary");
    printf("===========================================================================\n");

    for (i = 0; i < 5; i++) {
        printf("%-8d %-20s %-10.2f %-10.2f %-10.2f %-12.2f\n",
               emp[i].empId,
               emp[i].name,
               emp[i].salary[0],
               emp[i].salary[1],
               emp[i].salary[2],
               emp[i].avgSalary);
    }
    printf("===========================================================================\n");

    return 0;
}
