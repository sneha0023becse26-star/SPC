#include <stdio.h>

int main(void) {
    for (int i = 4; i >= 1; i--) {
        for (int j = 0; j < i; j++) {
            printf("%d ", 65 + j);
        }
        printf("\n");
    }
    return 0;
}
