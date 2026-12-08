#include <stdio.h>

int factorial(int d) {
    int result = 1;

    for (int i = 2; i <= d; i++)
        result *= i;

    return result;
}

int isStrong(int n) {
    int original = n;
    int sum = 0;

    while (n > 0) {
        int digit = n % 10;
        sum += factorial(digit);
        n /= 10;
    }

    return sum == original;
}

int main(void) {
    int n;
    scanf("%d", &n);

    if (isStrong(n))
        printf("Strong\n");
    else
        printf("Not Strong\n");

    return 0;
}
