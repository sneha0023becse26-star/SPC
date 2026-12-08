#include <stdio.h>

int main() {
    int totalMinutes;
    scanf("%d", &totalMinutes);

    int hours = totalMinutes / 60;
    int minutes = totalMinutes % 60;

    printf("%d minutes = %d hour(s) and %d minute(s)\n",
           totalMinutes, hours, minutes);

    float hoursAsDecimal = (float)totalMinutes / 60;
    printf("In decimal hours: %.2f\n", hoursAsDecimal);

    return 0;
}
