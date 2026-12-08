#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int count = 0;
    // A sum of at least two consecutive positive integers cannot start above n / 2
    for (int start = 1; start <= n / 2; start++) {
        int sum = 0;
        int current = start;
        while (sum < n) {
            sum += current;
            current++;
        }
        // Check if we hit N exactly (since start <= n / 2, at least 2 numbers were added)
        if (sum == n) {
            count++;
            for (int k = start; k < current; k++) {
                printf("%d%s", k, (k == current - 1) ? "" : " ");
            }
            printf("\n");
        }
    }
    printf("%d\n", count);
    return 0;
}
