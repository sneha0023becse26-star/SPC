#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int row = 1; row <= n; row++) {
        for (int number = 1; number <= row; number++) {
            printf("%d ", number);
        }
        printf("\n");
    }

    return 0;
}
