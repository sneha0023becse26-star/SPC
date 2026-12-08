#include <stdio.h>

int main(void) {
    int basicSalary;
    int hraPercent, daPercent;

    scanf("%d", &basicSalary);

    if (basicSalary <= 10000) {
        hraPercent = 20;
        daPercent = 80;
    } else if (basicSalary <= 20000) {
        hraPercent = 25;
        daPercent = 90;
    } else {
        hraPercent = 30;
        daPercent = 95;
    }

    int grossSalary = basicSalary
                    + basicSalary * hraPercent / 100
                    + basicSalary * daPercent / 100;

    printf("%d\n", grossSalary);
    return 0;
}
