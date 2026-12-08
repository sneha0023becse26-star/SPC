#include <stdio.h>
int main(void) {
    int n, values[100], counted[100] = {0};
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    for (int i = 0; i < n; i++) {
        if (counted[i]) {
            continue;
        }
        int frequency = 1;
        for (int j = i + 1; j < n; j++) {
            if (values[j] == values[i]) {
                frequency++;
                counted[j] = 1;
            }
        }
        printf("%d %d\n", values[i], frequency);
    }
    return 0;
}
