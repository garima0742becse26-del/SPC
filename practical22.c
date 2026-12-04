/*Create a program to store marks of students
in an array, calculate total, average, and find
highest/lowest marks. Also implement a 2D
array for matrix addition*/
#include <stdio.h>

int main() {
    int n, i;
    float marks[100], total = 0.0, average, highest, lowest;

    printf("Enter the number of students (1 to 100): ");
    scanf("%d", &n);

    // Input marks
    for (i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    // Initialize highest and lowest with the first element
    highest = marks[0];
    lowest = marks[0];

    // Find highest and lowest marks
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = total / n;

    // Display results
    printf("\n--- Results ---\n");
    printf("Total Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", average);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n", lowest);

    return 0;
}
