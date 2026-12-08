#include <stdio.h>

int main() {
    int number, count = 0;
    float sum = 0.0f;

    scanf("%d", &number);

    while (number != 0) {
        sum += number;
        count++;
        scanf("%d", &number);
    }

    if (count > 0) {
        printf("Average: %.2f\n", sum / count);
    } else {
        printf("No numbers were entered\n");
    }

    return 0;
}
