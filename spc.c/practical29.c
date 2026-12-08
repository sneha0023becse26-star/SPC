#include <stdio.h>

int main() {
    int pin, attempts = 0;

try_again:
    printf("Enter PIN: ");
    scanf("%d", &pin);
    attempts++;

    if (pin == 2468) {
        printf("Access granted\n");
    } else if (attempts < 3) {
        printf("Incorrect PIN. Try again.\n");
        goto try_again;
    } else {
        printf("Too many attempts\n");
    }

    return 0;
}
