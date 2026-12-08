#include <stdio.h>

int main() {
    int a = 10, b = 3;
    float decimal = 5.5f;
    char letter = 'A';
    short int smallNumber = 20;
    long int bigNumber = 100000L;
    unsigned int positiveNumber = 50;

    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(decimal));
    printf("Size of char: %zu byte\n", sizeof(letter));
    printf("Size of short int: %zu bytes\n", sizeof(smallNumber));
    printf("Size of long int: %zu bytes\n", sizeof(bigNumber));
    printf("Size of unsigned int: %zu bytes\n", sizeof(positiveNumber));

    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);

    return 0;
}
