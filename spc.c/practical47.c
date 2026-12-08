#include <stdio.h>

int main(void) {
    int n;
    double price, total = 0.0;

    printf("Enter Products: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter Price of %d Product: ", i);
        scanf("%lf", &price);
        total += price;
    }

    if (n > 0) {
        printf("\nTotal price : %.2f\n", total);
        printf("Avg Price   : %.2f\n", total / n);
    } else {
        printf("Number of products must be greater than 0.\n");
    }

    return 0;
}
