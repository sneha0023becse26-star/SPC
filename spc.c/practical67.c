#include <stdio.h>

int main() {
    int A[10][10], B[10][10], product[10][10];
    int rowsA, colsA, rowsB, colsB;
    int i, j, k;

    printf("Enter rows and columns of the first matrix (max 10): ");
    scanf("%d %d", &rowsA, &colsA);

    printf("Enter rows and columns of the second matrix (max 10): ");
    scanf("%d %d", &rowsB, &colsB);

    if (rowsA < 1 || rowsA > 10 || colsA < 1 || colsA > 10 ||
        rowsB < 1 || rowsB > 10 || colsB < 1 || colsB > 10) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    if (colsA != rowsB) {
        printf("Matrices cannot be multiplied: columns of the first matrix must equal rows of the second.\n");
        return 1;
    }

    printf("Enter elements of the first matrix:\n");
    for (i = 0; i < rowsA; i++)
        for (j = 0; j < colsA; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of the second matrix:\n");
    for (i = 0; i < rowsB; i++)
        for (j = 0; j < colsB; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++) {
            product[i][j] = 0;
            for (k = 0; k < colsA; k++)
                product[i][j] += A[i][k] * B[k][j];
        }
    }

    printf("Product matrix:\n");
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++)
            printf("%d ", product[i][j]);
        printf("\n");
    }

    return 0;
}
