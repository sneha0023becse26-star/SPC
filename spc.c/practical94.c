#include <stdio.h>

int main(void) {
    int a, b, c, x;
    scanf("%d %d %d %d", &a, &b, &c, &x);

    int result = a * x * x + b * x + c;
    printf("%d\n", result);

    return 0;
}
