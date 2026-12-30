/*
 * Experiment 12:
 * Write a program to:
 * i. Input two matrices.
 * ii. Find their sum and multiplication.
 * iii. Find the transpose of the resultant matrix.
 */
#include <stdio.h>

#define MAX 10

void inputMatrix(int mat[MAX][MAX], int rows, int cols, const char *name) {
    printf("Enter elements of Matrix %s (%dx%d):\n", name, rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
}

void printMatrix(int mat[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int r1, c1, r2, c2;
    int A[MAX][MAX], B[MAX][MAX], sum[MAX][MAX], prod[MAX][MAX], trans[MAX][MAX];

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    inputMatrix(A, r1, c1, "A");

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);
    inputMatrix(B, r2, c2, "B");

    /* Matrix Addition */
    if (r1 == r2 && c1 == c2) {
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c1; j++) {
                sum[i][j] = A[i][j] + B[i][j];
            }
        }
        printf("\n--- Sum of Matrices (A + B) ---\n");
        printMatrix(sum, r1, c1);

        /* Transpose of Sum Matrix */
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c1; j++) {
                trans[j][i] = sum[i][j];
            }
        }
        printf("\n--- Transpose of Sum Matrix ---\n");
        printMatrix(trans, c1, r1);
    } else {
        printf("\nMatrix addition not possible (dimensions must match).\n");
    }

    /* Matrix Multiplication */
    if (c1 == r2) {
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c2; j++) {
                prod[i][j] = 0;
                for (int k = 0; k < c1; k++) {
                    prod[i][j] += A[i][k] * B[k][j];
                }
            }
        }
        printf("\n--- Multiplication of Matrices (A * B) ---\n");
        printMatrix(prod, r1, c2);

        /* Transpose of Product Matrix */
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c2; j++) {
                trans[j][i] = prod[i][j];
            }
        }
        printf("\n--- Transpose of Product Matrix ---\n");
        printMatrix(trans, c2, r1);
    } else {
        printf("\nMatrix multiplication not possible (cols of A must equal rows of B).\n");
    }

    return 0;
}

