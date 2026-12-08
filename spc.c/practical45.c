#include <stdio.h>

int main(void) {
    double balance;

    printf("Enter account balance: ");
    scanf("%lf", &balance);

    if (balance > 0)
        printf("Positive\n");
    else if (balance < 0)
        printf("Negative\n");
    else
        printf("Zero\n");

    return 0;
}
