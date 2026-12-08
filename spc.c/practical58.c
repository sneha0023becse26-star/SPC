#include <stdio.h>

int main() {
    int a = 10, b = 25, c = 18;

    int maximum = (a > b) ? a : b;
    maximum = (maximum > c) ? maximum : c;

    float decimalNumber = (float) maximum;
    char letter = (char) 'A';
    int letterCode = (int) letter;

    printf("Maximum number: %d\n", maximum);
    printf("Integer converted to float: %.2f\n", decimalNumber);
    printf("Character: %c\n", letter);
    printf("Character converted to int: %d\n", letterCode);

    return 0;
}
