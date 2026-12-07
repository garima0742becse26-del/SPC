/*the task is to implement a structure for student details, store multiple students in an array of structures, and display their information.*/
#include <stdio.h>


struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student students[100];
    int n, i;

    printf("Enter the number of students (1 to 100): ");
    scanf("%d", &n);

    
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        
        printf("Roll Number : ");
        scanf("%d", &students[i].rollNo);
        
        printf("Name        : ");
        scanf(" %[^\n]", students[i].name); 
        
        printf("Marks       : ");
        scanf("%f", &students[i].marks);
    }

    
    printf("\n--------------------------------------------------\n");
    printf("%-12s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("--------------------------------------------------\n");
    
    for (i = 0; i < n; i++) {
        printf("%-12d %-25s %-10.2f\n", students[i].rollNo, students[i].name, students[i].marks);
    }
    printf("--------------------------------------------------\n");

    return 0;
}
