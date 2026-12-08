#include <stdio.h>
int main(void) {
    int n, a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int k = 0;
    for (int i = 0; i < n; i++) {
        if (k == 0 || a[i] != a[k - 1]) {
            a[k++] = a[i];
        }
    }
    printf("%d\n", k);
    for (int i = 0; i < k; i++) {
        if (i > 0) printf(" ");
        printf("%d", a[i]);
    }
    printf("\n");
    return 0;
}
