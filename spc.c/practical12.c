#include <stdio.h>

int main() {
    int n, original, reversed = 0;
    scanf("%d", &n);
    original = n;

    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }

    if (original >= 0 && original == reversed)
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");

    return 0;
}
