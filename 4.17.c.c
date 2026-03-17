//probl;em

#include <stdio.h>

// Define a maximum size for arrays
#define MAX 10

// Function Prototype (Best practice: place before main)
void MatMul(int a[MAX][MAX], int b[MAX][MAX], int m, int n, int p);

int main() {
    int m, n, p, i, j;
    int a[MAX][MAX], b[MAX][MAX];

    // --- Input for Matrix 1 ---
    printf("Enter the number of rows and columns of matrix 1: ");
    scanf("%d %d", &m, &n);

    printf("Enter the values of matrix 1:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // --- Input for Matrix 2 ---
    printf("\nThe number of rows for matrix 2 is fixed at %d.\n", n);
    printf("Enter the columns of matrix 2: ");
    scanf("%d", &p);

    printf("Enter the elements of matrix 2:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < p; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    // --- Function Call ---
    MatMul(a, b, m, n, p);

    return 0;
}

// Function Definition
void MatMul(int a[MAX][MAX], int b[MAX][MAX], int m, int n, int p) {
    int i, j, k;
    int c[MAX][MAX];

    // 1. Logic: Multiply Matrices
    for (i = 0; i < m; i++) {
        for (j = 0; j < p; j++) {
            c[i][j] = 0; // Initialize sum to 0
            for (k = 0; k < n; k++) {
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
            }
        }
    }

    // 2. Output: Display Resultant Matrix
    printf("\nThe resultant matrix is:\n");
    printf("---------------------------\n"); // formatting line
    for (i = 0; i < m; i++) {
        for (j = 0; j < p; j++) {
            // \t ensures the numbers are spaced out in columns
            printf("%d\t", c[i][j]);
        }
        printf("\n"); // New line after each row
    }
    printf("---------------------------\n");
}