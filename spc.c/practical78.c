#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int count = 0;
    for (int a = 1; a <= n; a++) {
        for (int b = a + 1; b <= n; b++) {
            for (int c = b + 1; c <= n; c++) {
                if ((a * a) + (b * b) == (c * c)) {
                    count = count + 1;
                    break; // Only one c can satisfy this for a fixed (a, b)
                }
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
