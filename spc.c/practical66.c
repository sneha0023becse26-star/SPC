#include <stdio.h>

int main() {
    int i;

    printf("Using break: ");
    for (i = 1; i <= 5; i++) {
        if (i == 4)
            break;
        printf("%d ", i);
    }

    printf("\nUsing continue: ");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    printf("\nUsing goto: ");
    i = 1;

repeat:
    printf("%d ", i);
    i++;

    if (i <= 5)
        goto repeat;

    return 0;
}
