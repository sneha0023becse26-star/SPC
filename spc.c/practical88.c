#include <stdio.h>

int isArmstrong(int n) {
    int original = n;
    int digits = 0;
    int temp = n;

    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    int sum = 0;
    temp = n;

    while (temp > 0) {
        int digit = temp % 10;
        int power = 1;

        for (int i = 0; i < digits; i++)
            power *= digit;

        sum += power;
        temp /= 10;
    }

    return sum == original;
}

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);

    int found = 0;

    for (int n = a; n <= b; n++) {
        if (isArmstrong(n)) {
            if (found)
                printf(" ");
            printf("%d", n);
            found = 1;
        }
    }

    if (!found)
        printf("-1");

    printf("\n");
    return 0;
}
