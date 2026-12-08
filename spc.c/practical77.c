#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int count = 0;
    for (int row = 1; row <= n; row++) {
        if (row % 2 != 0) {
            // Odd row: increasing order
            for (int col = 1; col <= row; col++) {
                printf("%d", count + col);
                if (col < row) {
                    printf(" ");
                }
            }
        } else {
            // Even row: decreasing order
            for (int col = row; col >= 1; col--) {
                printf("%d", count + col);
                if (col > 1) {
                    printf(" ");
                }
            }
        }
        count = count + row;
        printf("\n");
    }
    return 0;
}
