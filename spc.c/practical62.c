#include <stdio.h>

int main() {
    int number, original, digit;
    int digits = 0, sum = 0;
    int i, power;

    printf("Enter a number: ");
    scanf("%d", &number);

    original = number;

    /* count the digits */
    for (int temp = number; temp > 0; temp = temp / 10) {
        digits++;
    }

    /* find the sum of each digit raised to the number of digits */
    for (int temp = number; temp > 0; temp = temp / 10) {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= digits; i++) {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == original)
        printf("%d is an Armstrong number.", original);
    else
        printf("%d is not an Armstrong number.", original);

    return 0;
}
