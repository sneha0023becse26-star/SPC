#include <stdio.h>

long long power(int num, int pow) {
    if (pow < 0)
        return -1;

    long long result = 1;

    for (int i = 0; i < pow; i++)
        result *= num;

    return result;
}

int main(void) {
    int num, pow;
    scanf("%d %d", &num, &pow);

    printf("%lld\n", power(num, pow));
    return 0;
}
