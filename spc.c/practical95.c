#include <stdio.h>

int isPalindrome(int n) {
    int original = n;
    int reversed = 0;

    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }

    return original == reversed;
}

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);

    int count = 0;

    for (int n = a; n <= b; n++) {
        if (isPalindrome(n))
            count++;
    }

    printf("%d\n", count);
    return 0;
}
