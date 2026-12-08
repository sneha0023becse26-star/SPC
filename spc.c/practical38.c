#include <stdio.h>

int main() {
    int number;
    scanf("%d", &number);

    for (int i = 1; i <= 5; i++)
        printf("%d ", number * i);

    printf("\n");
    return 0;
}
