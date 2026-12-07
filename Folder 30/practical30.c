/*the task is to write a menu-driven C program demonstrating built-in string functions (strlen, strcat, strcpy, strcmp, strrev, etc.).*/
#include <stdio.h>
#include <string.h>


void reverseString(char str[]) {
    int i = 0, j = strlen(str) - 1;
    char temp;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main() {
    char str1[100], str2[100], copyStr[100];
    int choice, result;

    do {
        printf("\n====== STRING OPERATIONS MENU ======\n");
        printf("1. Find String Length (strlen)\n");
        printf("2. Copy String (strcpy)\n");
        printf("3. Concatenate Strings (strcat)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                break;

            case 2:
                printf("Enter source string: ");
                scanf(" %[^\n]", str1);
                strcpy(copyStr, str1);
                printf("Copied string: %s\n", copyStr);
                break;

            case 3:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated string: %s\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                result = strcmp(str1, str2);
                if (result == 0) {
                    printf("Both strings are equal.\n");
                } else if (result > 0) {
                    printf("\"%s\" is lexicographically greater than \"%s\".\n", str1, str2);
                } else {
                    printf("\"%s\" is lexicographically smaller than \"%s\".\n", str1, str2);
                }
                break;

            case 5:
                printf("Enter a string to reverse: ");
                scanf(" %[^\n]", str1);
                
                reverseString(str1);
                printf("Reversed string: %s\n", str1);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please select between 1 and 6.\n");
        }
    } while (choice != 6);

    return 0;
}
