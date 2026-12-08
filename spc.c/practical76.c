#include <stdio.h>
#include <stdbool.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int on_count = 0;
    bool first = true;
    for (int lamp = 1; lamp <= n; lamp++) {
        int toggles = 0;
        // Count how many students press this lamp's switch (i.e., divisors)
        for (int student = 1; student <= lamp; student++) {
            if (lamp % student == 0) {
                toggles++;
            }
        }
        // An odd number of toggles means the lamp ends up ON
        if (toggles % 2 != 0) {
            if (!first) {
                printf(" ");
            }
            printf("%d", lamp);
            first = false;
            on_count++;
        }
    }
    printf("\n%d\n", on_count);
    return 0;
}
