#include <stdio.h>

int main(void) {
    int n;
    int matrix[10][10];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &matrix[i][j]);

    int primarySum = 0;
    int secondarySum = 0;

    for (int i = 0; i < n; i++) {
        primarySum += matrix[i][i];
        secondarySum += matrix[i][n - 1 - i];
    }

    printf("%d\n%d\n", primarySum, secondarySum);
    return 0;
}
