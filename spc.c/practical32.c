#include <stdio.h>

int main() {
    float radius;
    scanf("%f", &radius);

    float area = 3.14f * radius * radius;
    printf("Area = %.2f\n", area);

    return 0;
}
