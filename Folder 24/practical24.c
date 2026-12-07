/*Create a program to Multiply Two Matrices
Using Multi-Dimensional Arrays*/
#include <stdio.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    int a[10][10], b[10][10], result[10][10];

    printf("Enter rows and columns for Matrix A (max 10): ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for Matrix B (max 10): ");
    scanf("%d %d", &r2, &c2);

    
    if (c1 != r2) {
        printf("\nError: Matrix multiplication not possible.\n");
        printf("Columns of Matrix A (%d) must equal rows of Matrix B (%d).\n", c1, r2);
        return 1;
    }

    
    printf("\nEnter elements of Matrix A:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    \
    printf("\nEnter elements of Matrix B:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (k = 0; k < c1; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    
    printf("\nProduct of the two matrices (%dx%d):\n", r1, c2);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
