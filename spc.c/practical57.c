#include <stdio.h>

int main() {
    int a = 10, b = 3;

    printf("Arithmetic:\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Remainder: %d\n", a % b);

    printf("\nRelational:\n");
    printf("a > b: %d\n", a > b);
    printf("a == b: %d\n", a == b);

    printf("\nLogical:\n");
    printf("(a > 5 && b < 5): %d\n", a > 5 && b < 5);
    printf("(a < 5 || b < 5): %d\n", a < 5 || b < 5);

    a += 2;
    printf("\nAssignment (a += 2): %d\n", a);

    a++;
    printf("Increment (a++): %d\n", a);
    b--;
    printf("Decrement (b--): %d\n", b);

    printf("\nBitwise:\n");
    printf("a & b: %d\n", a & b);
    printf("a | b: %d\n", a | b);
    printf("a ^ b: %d\n", a ^ b);

    return 0;
}
