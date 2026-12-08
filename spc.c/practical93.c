#include <stdio.h>

int main(void) {
    int T;
    scanf("%d", &T);

    for (int i = 0; i < T; i++) {
        int n;
        scanf("%d", &n);

        if (n > 30)
            printf("Cancelled\n");
        else if (n >= 11)
            printf("50\n");
        else if (n >= 4)
            printf("20\n");
        else if (n >= 1)
            printf("10\n");
        else
            printf("0\n");
    }

    return 0;
}
