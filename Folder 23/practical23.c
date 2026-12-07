/*Practice while an array of integers is given,
find all duplicates in the array.*/
#include <stdio.h>

int main() {
    int arr[100], visited[100] = {0};
    int n, i, j, found = 0;

    printf("Enter the number of elements in the array (1 to 100): ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate elements in the array: ");
    for (i = 0; i < n; i++) {
        
        if (visited[i] == 1) {
            continue;
        }

        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1; 
            }
        }

        if (count > 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("None");
    }
    printf("\n");

    return 0;
}
