#include <stdio.h>

long long sumOfDigits(long long n) {
    if (n < 10)
        return n;

    return (n % 10) + sumOfDigits(n / 10);
}

long long digitalRoot(long long n) {
    if (n < 10)
        return n;

    return digitalRoot(sumOfDigits(n));
}

int main(void) {
    long long n;
    scanf("%lld", &n);

    printf("%lld %lld\n", sumOfDigits(n), digitalRoot(n));
    return 0;
}
