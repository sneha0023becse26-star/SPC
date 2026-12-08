#include <stdio.h>

int main() {
    int number, original, reverse = 0;
    scanf("%d", &number);

    original = number;

    while (number > 0) {
        reverse = reverse * 10 + number % 10;
        number /= 10;
    }

    if (original >= 0 && original == reverse)
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");

    return 0;
}
