#include <stdio.h>

int main() {
    int number, temp, digits = 0;
    int sum = 0;

    scanf("%d", &number);

    if (number < 0) {
        printf("Not an Armstrong number\n");
        return 0;
    }

    temp = number;

    do {
        digits++;
        temp /= 10;
    } while (temp > 0);

    int arr[digits];
    int *ptr = arr;
    temp = number;

    for (int i = 0; i < digits; i++) {
        *(ptr + i) = temp % 10;
        temp /= 10;
    }

    for (int i = 0; i < digits; i++) {
        int power = 1;

        for (int j = 0; j < digits; j++) {
            power *= *(ptr + i);
        }

        sum += power;
    }

    if (sum == number)
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");

    return 0;
}
